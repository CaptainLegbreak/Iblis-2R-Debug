// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
class UnitAnimationStateMachineComponent;
struct UnitAssociationComponent;
struct SkeletalAnimationComponent;
struct UnitRootComponent;

struct Visit_14139D730
{
    void* aCaptures[8];

    void operator()(entt::entity entity, UnitAnimationStateMachineComponent& t0, UnitAssociationComponent& t1, SkeletalAnimationComponent& t2, UnitRootComponent& t3) const;   // 0x000000014139D730
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

class UnitAnimationStateMachineComponent { int aData[52]; }; // class
struct UnitAssociationComponent { int aData[4]; };
struct SkeletalAnimationComponent { int aData[788]; };
struct UnitRootComponent { int aData[56]; };
struct X0_140542DF0 { int nUnused; };

// 0x000000014128AA00
template void entt::basic_view<entt::entity, entt::exclude_t<X0_140542DF0>, UnitAnimationStateMachineComponent, UnitAssociationComponent, SkeletalAnimationComponent, UnitRootComponent>::traverse<UnitAnimationStateMachineComponent, Visit_14139D730>(Visit_14139D730) const;
