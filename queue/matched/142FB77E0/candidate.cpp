// iblis: std:c++17
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }

inline bool LessOrEqual(__m128 a, __m128 b)
{
    return (_mm_movemask_ps(_mm_cmple_ps(a, b)) & 7) == 7;
}
struct Box_1408A39D0
{
    __m128 vMin;                               // 0x00
    __m128 vMax;                               // 0x10

    bool Contains(__m128 v) const { return LessOrEqual(vMin, v) && LessOrEqual(v, vMax); }
};
struct TransformComponent
{
    char a00[0x70];
    __m128 vCenter;                            // 0x70
    char a80[0x50];
};
struct ModelComponent
{
    char a00[0x1C];
    unsigned int dwFlags;                      // 0x1C
    char a20[0x68];
};
struct Tag_1408A39D0 {};
struct ExcludeA_1408A39D0 {};
struct ExcludeB_1408A39D0 {};
struct ExcludeC_1408A39D0 {};
struct ExcludeD_1408A39D0 {};

inline void SetFlags(unsigned int& dwFlags, unsigned int nSet, unsigned int nClear)
{
    dwFlags &= ~nClear;
    dwFlags |= nSet;
}

// Marks each one as inside or outside a box.
struct Visit_1408A39D0
{
    void* p00[2];                              // 0x00
    Box_1408A39D0 tBox;                        // 0x10

    void operator()(const entt::entity, ModelComponent& tState, TransformComponent& tBounds) const;   // 0x0000000142FBCBF0
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

// 0x0000000142FB77E0
template void entt::basic_view<entt::entity, entt::exclude_t<ExcludeA_1408A39D0, ExcludeB_1408A39D0, ExcludeC_1408A39D0, ExcludeD_1408A39D0>, ModelComponent, TransformComponent, Tag_1408A39D0>::traverse<TransformComponent, Visit_1408A39D0>(Visit_1408A39D0) const;
