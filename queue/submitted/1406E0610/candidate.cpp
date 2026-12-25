// iblis: std:c++17
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent { int aData[52]; };
struct AudioEmitterComponent { int aData[32]; };
#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

inline float LengthSquared(__m128 v)
{
    __m128 vDot = _mm_mul_ps(v, v);
    __m128 vTemp = _mm_shuffle_ps(vDot, vDot, _MM_SHUFFLE(2, 1, 2, 1));
    vDot = _mm_add_ss(vDot, vTemp);
    vTemp = _mm_shuffle_ps(vTemp, vTemp, _MM_SHUFFLE(1, 1, 1, 1));
    return _mm_cvtss_f32(_mm_add_ss(vDot, vTemp));
}
// Finds the nearest free one of a kind that is in reach.
struct Func_1405565C0
{
    const int& nId;                            // 0x00
    const TransformComponent& tOther;        // 0x08
    float& fNearest;                           // 0x10
    entt::entity& nFound;                      // 0x18

    void operator()(const entt::entity nEntity,  TransformComponent& tA,  AudioEmitterComponent& tB) const;   // 0x00000001406D0EF0
};

// 0x00000001406E0610
template void entt::basic_view<entt::entity, entt::exclude_t<>,  TransformComponent,  AudioEmitterComponent>::traverse< TransformComponent, Func_1405565C0>(Func_1405565C0) const;
