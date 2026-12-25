// iblis: std:c++17
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent
{
    int _unk0x00[0x34];
};
struct TrackReleasePointComponent
{
    int _unk0x00[0x10];
};

// The function that is called for each entity.
struct Visit_140527BC0
{
    void* p00;                                 // 0x00
    void* p08;                                 // 0x08

    void operator()(const entt::entity nEntity, TransformComponent& tFirst, TrackReleasePointComponent& tSecond) const;   // 0x00000001411A5630
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

// Calls the visitor for every entity that has both components.
// 0x000000014122DDD0
template void entt::basic_view<entt::entity, entt::exclude_t<>, TransformComponent, TrackReleasePointComponent>::each(Visit_140527BC0) const;
