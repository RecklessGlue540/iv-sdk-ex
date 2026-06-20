#pragma once

#include "Common.h"
#include "CRect.h"
#include "CVector2D.h"

class CQuadTreeNode
{
public:
    CRect               m_sRect;					// 00-10
    uint32_t*           m_pItemList;				// 10-14
    CQuadTreeNode*      m_pChildren[4];				// 14-24
    uint32_t            m_nLevel;					// 24-28

    CQuadTreeNode(CRect* rect, int levels)
        : m_sRect(*rect)
        , m_pItemList(nullptr)
        , m_pChildren{nullptr, nullptr, nullptr, nullptr}
        , m_nLevel(levels)
    {
    }

    void ForAllMatching(CVector2D& pos, void(*callback)(CVector2D&, void*))
    {
        CQuadTreeNode* node = this;
        while(true)
        {
            for(uint32_t* p = m_pItemList; p; p = (uint32_t*)p[1])
                callback(pos, (void*)*p);

            int32_t sector = FindSector(pos);
            if(sector == -1)
                break;

            node = m_pChildren[sector];
            if(!node)
                break;
        }
    }

private:
    int32_t FindSector(const CVector2D& pos) const
    {
        if(!m_nLevel)
            return -1;

        float midY = (m_sRect.bottom + m_sRect.top) * 0.5f;
        float midX = (m_sRect.left + m_sRect.right) * 0.5f;

        if(midX <= pos.x)
            return 2 * int32_t(midY > pos.y) + 1;
        else
            return midY <= pos.y ? 0 : 2;
    }
};
VALIDATE_SIZE(CQuadTreeNode, 0x28);