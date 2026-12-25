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

struct Visit_140541A20
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const TraversalAnimationComponent& t0, const TransformComponent& t1, const UnitAnimationStateMachineComponent& t2, const UnitAssociationComponent& t3, const SkeletalAnimationComponent& t4, UnitRootComponent& t5) const;   // 0x0000000141397B30
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TraversalAnimationComponent {
    char aData[0x4D8];
};
struct TransformComponent { int aData[52]; };
class UnitAnimationStateMachineComponent { public: int aData[52]; };
struct UnitAssociationComponent { int aData[4]; };
struct SkeletalAnimationComponent {
    char aData[0xC50];
};
struct UnitRootComponent
{
    char aData[0xE0];
};
struct X0_140541A20 { int nUnused; };

// 0x0000000141285340
template void entt::basic_view<entt::entity, entt::exclude_t<X0_140541A20>, TraversalAnimationComponent, TransformComponent, UnitAnimationStateMachineComponent, UnitAssociationComponent, SkeletalAnimationComponent, UnitRootComponent>::traverse<UnitRootComponent, Visit_140541A20>(Visit_140541A20) const;
