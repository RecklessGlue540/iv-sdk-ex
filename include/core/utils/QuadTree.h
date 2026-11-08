#pragma once

#include "../../Common.h"
#include "../templates/Pool.h"
#include "../../rage/base/Rect.h"
#include "../../rage/base/Vector/Vector2.h"

class CQuadTreeNode
{
public:
    CQuadTreeNode(CRect* rect, int levels)
        : m_Rect(*rect)
        , m_ItemList(nullptr)
        , m_Children{nullptr, nullptr, nullptr, nullptr}
        , m_Level(levels)
    {
    }

    // Runs the callback function for every quad node in the tree the position is in.
    void ForAllMatching(rage::Vector2& pos, void(*callback)(rage::Vector2&, void*))
    {
        CQuadTreeNode* node = this;
        while(true)
        {
            for(u32* p = m_ItemList; p; p = (u32*)p[1])
                callback(pos, (void*)*p);

            s32 sector = FindSector(pos);
            if(sector == -1)
                break;

            node = m_Children[sector];
            if(!node)
                break;
        }
    }

public:
    CRect m_Rect;
    u32* m_ItemList;
    CQuadTreeNode* m_Children[4];
    u32 m_Level;

    static inline auto& _ms_pPool = **(CPool<CQuadTreeNode>***)IVSDKEx::PatternScanner::Get("CQuadTreeNode", "_ms_pPool", 2);

private:
    s32 FindSector(const rage::Vector2& pos) const
    {
        if(!m_Level)
            return -1;

        float midY = (m_Rect.bottom + m_Rect.top) * 0.5f;
        float midX = (m_Rect.left + m_Rect.right) * 0.5f;

        if(midX <= pos.x)
            return 2 * s32(midY > pos.y) + 1;
        else
            return midY <= pos.y ? 0 : 2;
    }
};
VALIDATE_SIZE(CQuadTreeNode, 0x28);