// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent;
struct SpotLightComponent;
struct SceneInstanceComponent;

struct Visit_1408F0FC0
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const TransformComponent& t0, SpotLightComponent& t1, const SceneInstanceComponent& t2) const;   // 0x0000000142F85450
};


// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_00000001408F0E80(Visit_1408F0FC0& tVisit, std::tuple<entt::entity, const TransformComponent&, SpotLightComponent&, const SceneInstanceComponent&>&& tPack);

namespace std
{
void apply(Visit_1408F0FC0& tVisit, std::tuple<entt::entity, const TransformComponent&, SpotLightComponent&, const SceneInstanceComponent&>&& tPack);   // 0x0000000142F89520
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TransformComponent { int aData[52]; };
struct SpotLightComponent
{
    char aData[0x50];
};
struct SceneInstanceComponent { int aData[6]; };
struct E3_1408F0FC0 {};

// 0x0000000142F98E30
template void entt::basic_view<entt::entity, entt::exclude_t<>, TransformComponent, SpotLightComponent, SceneInstanceComponent, const E3_1408F0FC0>::traverse<SpotLightComponent, Visit_1408F0FC0>(Visit_1408F0FC0) const;
