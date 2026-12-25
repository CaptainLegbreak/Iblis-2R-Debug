// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<>, Component>::each: marks every entity whose id is the one asked for.
#include <intrin.h>
#include <cstdint>
#include <vector>
#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct VfxComponent
{
    char _unk0x000[0x30];
};
struct Visit_14083F630
{
    const unsigned long long& nId;          // 0x00

    void operator()(entt::entity nEntity, VfxComponent& tComponent) const;   // 0x00000001410843E0
};

typedef entt::basic_view<entt::entity, entt::exclude_t<>, VfxComponent> View_14083F630;

// 0x000000014109B2C0
template View_14083F630::iterable_view View_14083F630::each() const noexcept;

// 0x000000014108ABC0
template void entt::basic_view<entt::entity, entt::exclude_t<>, VfxComponent>::each<Visit_14083F630>(Visit_14083F630) const;
