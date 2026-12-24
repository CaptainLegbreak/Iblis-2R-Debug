// iblis: std:c++17
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct ModelDefinitionComponent
{
    int _unk0x00[0x32];
};
struct ModelVariationDefinitionComponent
{
    int _unk0x00[0x8];
};

// The function that is called for each entity.
struct Visit_1408C3DF0
{
    void* p00;                                 // 0x00

    void operator()(const entt::entity nEntity, ModelDefinitionComponent& tFirst, ModelVariationDefinitionComponent& tSecond) const;   // 0x0000000141717870
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

// Calls the visitor for every entity that has both components.
// 0x000000014174C0C0
template void entt::basic_view<entt::entity, entt::exclude_t<>, ModelDefinitionComponent, ModelVariationDefinitionComponent>::each(Visit_1408C3DF0) const;
