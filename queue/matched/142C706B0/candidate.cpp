// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<>, Component...>::traverse: visits the entities of one component's pool
// that have every other component, and calls the function with the entity and its components (the empty one is left out).
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent { int aData[52]; };
struct BoundsComponent { int aData[24]; };
struct C2_14084B3F0 {};
struct ModelComponent { int aData[34]; };

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

typedef void (*Visit_14084B3F0)(entt::entity, TransformComponent&, BoundsComponent&, ModelComponent&);

// 0x0000000142C706B0
template void entt::basic_view<entt::entity, entt::exclude_t<>, TransformComponent, BoundsComponent, C2_14084B3F0, ModelComponent>::traverse<TransformComponent, Visit_14084B3F0>(Visit_14084B3F0) const;
