#include "Plugin.h"
#include "GameEvents.h"
#include "iv-sdk/Everything.h"
#include "iv-sdk/Natives.h"
#include <vector>
#include <span>

static inline u32 g_DrawMode = 0;

class DrawBoundsDC : public CBaseDC
{
public:
    DrawBoundsDC(const rage::phBound& bound, const rage::Matrix34& worldMtx, rage::Color32 color)
        : m_Bound(bound),
          m_WorldMtx(worldMtx), // Always copy the world matrix instead of storing a reference or pointer or you will have a reference to the matrix of the next frame.
          m_Color(color)
    {
    }

    void ExecuteCommand() override
    {
        rage::grcColor3i(m_Color.Red, m_Color.Green, m_Color.Blue);
        DrawBounds(m_Bound, m_WorldMtx);
    }

    u32 GetCommandSize() const override
    {
        return sizeof(*this);
    }

    u32 GetInstructionID() const override
    {
        return 1007;
    }

private:
    static void DrawBounds(const rage::phBound& bound, const rage::Matrix34& worldMtx)
    {
        // Draw the entity's bounding box.
        if(g_DrawMode == 0)
        {
            rage::grcBegin(rage::grcDrawMode::drawLines, 12 * 2);

            rage::grcNormal3f(0.0f, 0.0f, 0.0f);
            rage::grcTexCoord2f(0.0f, 0.0f);

            rage::Vector3 boundBox[2]{bound.m_BoundingBoxMin, bound.m_BoundingBoxMax};

            for(u32 i = 0; i < 8; i++)
            {
                for(u32 axis = 1; axis <= 4; axis <<= 1)
                {
                    if((i & axis) == 0)
                    {
                        rage::Vector3 pt1 = GetBoxCorner(boundBox, i) * worldMtx;
                        rage::Vector3 pt2 = GetBoxCorner(boundBox, i | axis) * worldMtx;
                        rage::grcVertex3f(pt1.x, pt1.y, pt1.z);
                        rage::grcVertex3f(pt2.x, pt2.y, pt2.z);
                    }
                }
            }

            rage::grcEnd();
        }
        // Draw the entity's collision geometry.
        // There are more collision shapes than what this function can draw but those are left as an exercise for the reader to keep this example simple.
        else if(g_DrawMode == 1)
        {
            rage::CollisionShape::ShapeType boundType = bound.m_Type;
            if(boundType == rage::CollisionShape::BVH || boundType == rage::CollisionShape::GEOMETRY || boundType == rage::CollisionShape::OCTREE)
            {
                rage::phBoundPolyhedron& polyhedron = (rage::phBoundPolyhedron&)bound;
                DrawPolyhedron(polyhedron, worldMtx);
            }
            else if(boundType == rage::CollisionShape::COMPOSITE)
            {
                rage::phBoundComposite& composite = (rage::phBoundComposite&)bound;
                for(u32 i = 0; i < composite.m_NumBounds; i++)
                {
                    rage::phBound* boundPart = composite.m_Bounds[i];
                    if(boundPart)
                    {
                        DrawBounds(*boundPart, composite.m_CurrentMatrices[i] * worldMtx);
                    }
                }
            }
        }
    }

    static void DrawPolyhedron(const rage::phBoundPolyhedron& polyhedron, rage::Matrix34 worldMtx)
    {
        s16* compressedVertices = polyhedron.m_CompressedVertices;
        for(u32 i = 0; i < polyhedron.m_NumPolygons; i++)
        {
            rage::phPolygon& poly = polyhedron.m_Polygons[i];
            u32 numVerts = poly.field_16 ? 4 : 3; // quad or triangle.

            rage::grcBegin(rage::grcDrawMode::drawLines, numVerts * 2);

            u32 prevVtxIdx = numVerts - 1;
            for(u32 vtxIdx = 0; vtxIdx < numVerts; vtxIdx++)
            {
                u32 idx1 = poly.m_VertexIndices[prevVtxIdx];
                u32 idx2 = poly.m_VertexIndices[vtxIdx];
                rage::Vector3 pt1;
                rage::Vector3 pt2;
                polyhedron.DecompressVertex(pt1, &compressedVertices[idx1 * 3]);
                polyhedron.DecompressVertex(pt2, &compressedVertices[idx2 * 3]);
                pt1 = pt1 * worldMtx;
                pt2 = pt2 * worldMtx;
                rage::grcVertex3f(pt1.x, pt1.y, pt1.z);
                rage::grcVertex3f(pt2.x, pt2.y, pt2.z);
                prevVtxIdx = vtxIdx;
            }

            rage::grcEnd();
        }
    }

    static inline rage::Vector3 GetBoxCorner(rage::Vector3* boundBox, u32 i)
    {
        rage::Vector3 corner;
        corner.x = (i & 1) ? boundBox[1].x : boundBox[0].x;
        corner.y = (i & 2) ? boundBox[1].y : boundBox[0].y;
        corner.z = (i & 4) ? boundBox[1].z : boundBox[0].z;
        return corner;
    }

private:
    const rage::phBound& m_Bound;
    const rage::Matrix34 m_WorldMtx;
    const rage::Color32 m_Color;
};

static inline void DLC_DrawBounds(const rage::phBound& bound, const rage::Matrix34& worldMtx, rage::Color32 color)
{
    auto dc = new DrawBoundsDC(bound, worldMtx, color);
    dc->Init();
}


class DrawExample : public Plugin<DrawExample>
{
    void Init() override
    {
        IVSDKEx::GameEvents::Draw::Register(AddDrawListCommands);
    }

    static void AddDrawListCommands()
    {
        if(ScriptNatives::IS_GAME_KEYBOARD_KEY_JUST_PRESSED(KEY_M))
            g_DrawMode = ++g_DrawMode % 2;
        
        const CViewport& gameViewport = *gVpMan.m_GameViewport;
        rage::Vector3 camPos = gameViewport.m_Camera.m_WorldMatrix.d.xyz();

        DLC_SetCurrentViewport(&gameViewport.m_GrcViewport);
        DLC_SetRenderState(rage::grcStateType::grcsZ_ENABLE, 1);
        DLC_SetRenderState(rage::grcStateType::grcsZ_FUNC, (s32)rage::CMP_LESSEQUAL);
        
        // render all bounds within 20 meters of the camera.
        rage::phIterator physIt{};
        physIt.m_CullShape.InitCull_Sphere(camPos, 20.0f);
        rage::phLevelNew* level = CPhysics::ms_PhysLevel;
        for(u16 i = level->GetFirstCulledInstance(physIt); i != 0xFFFF; i = level->GetNextCulledObject(physIt))
        {
            rage::phInst* inst = level->m_ObjectData[i].GetInst();
            if(inst && inst->m_Archetype)
            {
                rage::Matrix34 worldMtx;
                if(inst->m_Entity && inst->m_Entity->m_TransformMatrix)
                    worldMtx = *inst->m_Entity->m_TransformMatrix;
                else
                    worldMtx = inst->m_TransformMatrix;

                if(gameViewport.m_GrcViewport.IsSphereVisible(worldMtx.d, inst->m_Archetype->m_Bound->m_RadiusAroundLocalOrigin))
                    DLC_DrawBounds(*inst->m_Archetype->m_Bound, worldMtx, rage::Color32(40, 230, 0));
            }
        }
    }
} gInstance;