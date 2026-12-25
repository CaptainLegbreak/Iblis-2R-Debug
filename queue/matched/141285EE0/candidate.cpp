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

struct Visit_140543420
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const UnitAnimationStateMachineComponent& t0, const UnitAssociationComponent& t1, const SkeletalAnimationComponent& t2, UnitRootComponent& t3) const;   // 0x000000014139D730
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

class UnitAnimationStateMachineComponent { public: int aData[52]; };
struct UnitAssociationComponent { int aData[4]; };
struct SkeletalAnimationComponent {
    char aData[0xC50];
};
struct UnitRootComponent
{
    char aData[0xE0];
};
struct X0_140543420 { int nUnused; };

// 0x0000000141285EE0
template void entt::basic_view<entt::entity, entt::exclude_t<X0_140543420>, UnitAnimationStateMachineComponent, UnitAssociationComponent, SkeletalAnimationComponent, UnitRootComponent>::traverse<UnitRootComponent, Visit_140543420>(Visit_140543420) const;
