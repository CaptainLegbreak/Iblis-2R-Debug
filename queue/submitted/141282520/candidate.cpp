// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct UnitAssociationComponent;
struct VfxComponent;
struct VfxOverlayComponent;

struct Visit_1405453C0
{
    void* aCaptures[1];

    void operator()(entt::entity entity, UnitAssociationComponent& t0, const VfxComponent& t1, const VfxOverlayComponent& t2) const;   // 0x000000014138FFF0
};


// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_0000000140545570(Visit_1405453C0& tVisit, std::tuple<entt::entity, UnitAssociationComponent&, const VfxComponent&, const VfxOverlayComponent&>&& tPack);

namespace std
{
void apply(Visit_1405453C0& tVisit, std::tuple<entt::entity, UnitAssociationComponent&, const VfxComponent&, const VfxOverlayComponent&>&& tPack);   // 0x00000001411E7160
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct UnitAssociationComponent { int aData[4]; };
struct VfxComponent { int aData[12]; };
struct VfxOverlayComponent { int aData[3]; };
struct E3_1405453C0 {};

// 0x0000000141282520
template void entt::basic_view<entt::entity, entt::exclude_t<>, UnitAssociationComponent, VfxComponent, VfxOverlayComponent, const E3_1405453C0>::traverse<UnitAssociationComponent, Visit_1405453C0>(Visit_1405453C0) const;
