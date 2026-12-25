// iblis: std:c++17
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent { int aData[52]; };
struct AudioEnvironmentOverrideComponent { int aData[24]; };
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
// Finds the nearest one of a kind.
struct Func_140526370
{
    const int& nId;                            // 0x00
    const TransformComponent& tOther;        // 0x08
    float& fNearest;                           // 0x10
    entt::entity& nFound;                      // 0x18

    void operator()(const entt::entity nEntity,  const TransformComponent& tA,  const AudioEnvironmentOverrideComponent& tB) const;   // 0x00000001410C8E30
};

// 0x00000001410E6D40
template void entt::basic_view<entt::entity, entt::exclude_t<>, const TransformComponent, const AudioEnvironmentOverrideComponent>::each(Func_140526370) const;
