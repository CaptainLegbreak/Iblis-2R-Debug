// iblis: std:c++17
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct ModelComponent
{
    int _unk0x00[0x22];
};
struct TransformComponent
{
    int _unk0x00[0x34];
};
struct WallTransparencyComponent
{
    int _unk0x00[0x3];
};

// The function that is called for each entity.
struct Visit_1410E6840
{
    void* p00;                                 // 0x00
    void* p08;                                 // 0x08

    void operator()(const entt::entity nEntity, ModelComponent& tFirst, TransformComponent& tSecond, WallTransparencyComponent& tThird) const;   // 0x0000000141111B40
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

// Calls the visitor for every entity that has all the components.
// 0x00000001410E6840
template void entt::basic_view<entt::entity, entt::exclude_t<>, ModelComponent, TransformComponent, WallTransparencyComponent>::each(Visit_1410E6840) const;
