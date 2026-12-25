// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<...>::each: calls the visitor for every entity that has the three components and not the fourth.
#include <intrin.h>
#include <cstdint>
#include <tuple>
#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TransformComponent
{
    char _unk0x000[0xD0];
};
struct UnitRootComponent
{
    char _unk0x000[0xE0];
};
struct UnitAssociationComponent
{
    char _unk0x000[0x10];
};
struct Excluded_14122C800 {};

struct Visit_14122C800
{
    void* p00;                                 // 0x00

    void operator()(const entt::entity nEntity, const TransformComponent& tTransform, const UnitRootComponent& tRoot, const UnitAssociationComponent& tAssociation) const;   // 0x0000000141388A50
};

// 0x000000014122C800
template void entt::basic_view<entt::entity, entt::exclude_t<Excluded_14122C800>, const TransformComponent, const UnitRootComponent, const UnitAssociationComponent>::each(Visit_14122C800) const;
