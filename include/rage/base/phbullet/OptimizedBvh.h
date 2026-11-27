#pragma once

#include "../vector/Vector3.h"

class btOptimizedBvhNode
{
public:
    s16 m_AABBMin[3];
    s16 m_AABBMax[3];
    s16 m_NodeData;
    s16 m_PolygonCount;
};
VALIDATE_SIZE(btOptimizedBvhNode, 0x10);


class btOptimizedBvh
{
public:
    class phBVHSubtreeInfo
    {
    public:
        s16 m_AABBMin[3];
        s16 m_AABBMax[3];
        s16 m_RootNodeIndex;
        s16 m_LastIndex;
    };
    VALIDATE_SIZE(btOptimizedBvhNode, 0x10);

public:
    btOptimizedBvhNode* m_contiguousNodes;
    u16 m_NumNodesInUse;
    u32 m_numNodes;
    s8 gap_C[4];
    rage::Vector3 m_AABBMin;
    rage::Vector3 m_AABBMax;
    rage::Vector3 m_Quantize;
    rage::Vector3 m_InvQuantize;
    phBVHSubtreeInfo* m_SubtreeHeaders;
    u16 m_NumSubtreeHeaders;
    u16 m_CurSubtreeHeaderIndex;
};
VALIDATE_SIZE(btOptimizedBvh, 0x58);
VALIDATE_OFFSET(btOptimizedBvh, m_numNodes, 0x8);
VALIDATE_OFFSET(btOptimizedBvh, m_Quantize, 0x30);
VALIDATE_OFFSET(btOptimizedBvh, m_SubtreeHeaders, 0x50);