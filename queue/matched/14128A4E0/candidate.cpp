// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TraversalAnimationComponent;
struct TransformComponent;
class UnitAnimationStateMachineComponent;
struct UnitAssociationComponent;
struct SkeletalAnimationComponent;
struct UnitRootComponent;

struct Visit_141397B30
{
    void* aCaptures[8];

    void operator()(entt::entity entity, TraversalAnimationComponent& t0, TransformComponent& t1, UnitAnimationStateMachineComponent& t2, UnitAssociationComponent& t3, SkeletalAnimationComponent& t4, UnitRootComponent& t5) const;   // 0x0000000141397B30
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TraversalAnimationComponent { int aData[310]; };
struct TransformComponent { int aData[52]; };
class UnitAnimationStateMachineComponent { int aData[52]; }; // class
struct UnitAssociationComponent { int aData[4]; };
struct SkeletalAnimationComponent { int aData[788]; };
struct UnitRootComponent { int aData[56]; };
struct X0_1405410F0 { int nUnused; };

// 0x000000014128A4E0
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1405410F0>, TraversalAnimationComponent, TransformComponent, UnitAnimationStateMachineComponent, UnitAssociationComponent, SkeletalAnimationComponent, UnitRootComponent>::traverse<UnitAnimationStateMachineComponent, Visit_141397B30>(Visit_141397B30) const;
