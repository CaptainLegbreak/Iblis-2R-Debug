// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
class MoveAnimationSelectComponent;
class UnitAnimationStateMachineComponent;
struct UnitAssociationComponent;
struct UnitRootComponent;

struct Visit_141391B20
{
    void* aCaptures[8];

    void operator()(entt::entity entity, MoveAnimationSelectComponent& t0, UnitAnimationStateMachineComponent& t1, UnitAssociationComponent& t2, UnitRootComponent& t3) const;   // 0x0000000141391B20
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

class MoveAnimationSelectComponent { int aData[188]; }; // class
class UnitAnimationStateMachineComponent { int aData[52]; }; // class
struct UnitAssociationComponent { int aData[4]; };
struct UnitRootComponent { int aData[56]; };
struct X0_140543000 { int nUnused; };

// 0x0000000141289D40
template void entt::basic_view<entt::entity, entt::exclude_t<X0_140543000>, MoveAnimationSelectComponent, UnitAnimationStateMachineComponent, UnitAssociationComponent, UnitRootComponent>::traverse<UnitAnimationStateMachineComponent, Visit_141391B20>(Visit_141391B20) const;
