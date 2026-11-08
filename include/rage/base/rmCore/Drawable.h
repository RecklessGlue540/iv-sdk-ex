#pragma once

#include "LodGroup.h"
#include "../crSkeleton/Skeleton.h"

namespace rage
{
    class grmShaderGroup; // TODO: grmShaderGroup

    class rmcDrawableBase : public pgBase
    {
    public:
        grmShaderGroup* m_ShaderGroup;
    };
    VALIDATE_SIZE(rmcDrawableBase, 0xC);


    class rmcDrawable : public rmcDrawableBase
    {
    public:
        crSkeleton* m_Skeleton;
        rmcLodGroup m_LodGroup;
    };
    VALIDATE_SIZE(rmcDrawable, 0x80);
    VALIDATE_OFFSET(rmcDrawable, m_Skeleton, 0xC);
}