// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct UnitRootComponent;
struct TransformComponent;
struct UnitAssociationComponent;

struct Visit_1405464A0
{
    void* aCaptures[8];

    void operator()(entt::entity entity, UnitRootComponent& t0, const TransformComponent& t1, const UnitAssociationComponent& t2) const;   // 0x000000014139A430
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct UnitRootComponent
{
    char aData[0xE0];
};
struct TransformComponent { int aData[52]; };
struct UnitAssociationComponent { int aData[4]; };
struct E3_1405464A0 {};
struct X0_1405464A0 { int nUnused; };

// 0x0000000141285860
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1405464A0>, UnitRootComponent, TransformComponent, UnitAssociationComponent, const E3_1405464A0>::traverse<UnitRootComponent, Visit_1405464A0>(Visit_1405464A0) const;
