// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent { int aData[52]; };
struct SpotLightComponent {
    char aData[0x50];
};
struct E2_1408F14E0 {};

void sub_00000001408EBE80(void* p0, TransformComponent& t0, const SpotLightComponent& t1, void* p3, void* p4, void* p5, bool b6, bool b7);

struct Visit_1408F14E0
{
    void* p0;                           // 0x00
    void* p1;                           // 0x08
    void* p2;                           // 0x10
    void* p3;                           // 0x18

    void operator()(entt::entity, TransformComponent& t0, const SpotLightComponent& t1) const;   // 0x0000000142F85B40
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct X0_1408F14E0 { int nUnused; };

// 0x0000000142F9A500
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1408F14E0>, TransformComponent, SpotLightComponent, const E2_1408F14E0>::traverse<TransformComponent, Visit_1408F14E0>(Visit_1408F14E0) const;
