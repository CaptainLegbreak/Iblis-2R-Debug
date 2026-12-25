// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<>, Component...>::each: the smaller pool drives the
// visit of the entities that have both components and passes them to the search closure.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent;
struct AudioEmitterComponent;

struct Closure_140176CC0
{
    void* aCaptures[6];

    __declspec(noalias) void operator()(std::tuple<entt::entity, TransformComponent&, AudioEmitterComponent&>&& tPack) const;
    void operator()(entt::entity entity, TransformComponent& t0, AudioEmitterComponent& t1) const;
};

namespace std
{
void apply(Closure_140176CC0& tVisit, std::tuple<entt::entity, TransformComponent&, AudioEmitterComponent&>&& tPack);   // 0x00000001406D6710
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TransformComponent { int aData[52]; };
struct AudioEmitterComponent { int aData[32]; };

// 0x00000001406DA510
template void entt::basic_view<entt::entity, entt::exclude_t<>, TransformComponent, AudioEmitterComponent>::each(Closure_140176CC0) const;
