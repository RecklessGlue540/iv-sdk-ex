#pragma once

#include "PatternScanner.h"
#include "Types.h"

#define VALIDATE_SIZE(struc, size) \
    static_assert(sizeof(struc) == size, "Size of " #struc " must be " #size ".")
#define VALIDATE_OFFSET(struc, member, offset) \
    static_assert(offsetof(struc, member) == offset, "Offset of " #struc "::" #member " must be " #offset ".")

#define FIXUP_OFFSET(type, member, offset) \
        u32* p = (u32*)((u32)&member + offset); \
        return (type)*p

#define BITMASK_ENUM_OPERATORS(type) \
inline bool operator&(type lhs, type rhs) \
{ \
    return (uint32_t(lhs) & uint32_t(rhs)); \
} \
inline type operator|(type lhs, type rhs) \
{ \
    return type(uint32_t(lhs) | uint32_t(rhs)); \
} \
inline type operator^(type lhs, type rhs) \
{ \
    return type(uint32_t(lhs) ^ uint32_t(rhs)); \
} \
inline type operator~(type lhs) \
{ \
    return type(~uint32_t(lhs)); \
} \
inline type operator&=(type& lhs, type rhs) \
{ \
    lhs = type(uint32_t(lhs) & uint32_t(rhs)); \
    return lhs; \
} \
inline type operator|=(type& lhs, type rhs) \
{ \
    lhs = type(uint32_t(lhs) | uint32_t(rhs)); \
    return lhs; \
} \
inline type operator^=(type& lhs, type rhs) \
{ \
    lhs = type(uint32_t(lhs) ^ uint32_t(rhs)); \
    return lhs; \
}

#define RULE_OF_5_DEFAULT(type)                \
    ~type()                          = default; \
    type(const type&)                = default;  \
    type(type&&) noexcept            = default;   \
    type& operator=(const type&)     = default;    \
    type& operator=(type&&) noexcept = default;

#define RULE_OF_5_DELETE(type)                \
    ~type()                          = delete; \
    type(const type&)                = delete;  \
    type(type&&) noexcept            = delete;   \
    type& operator=(const type&)     = delete;    \
    type& operator=(type&&) noexcept = delete;

#ifdef _DEBUG
    #define DEBUG_ONLY(x) x
#else
    #define DEBUG_ONLY(x)
#endif

namespace IVSDKEx
{
    u32 GetGameVersion();
}