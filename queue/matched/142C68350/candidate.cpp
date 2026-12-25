// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct ModelComponent;
struct TransformComponent;
struct ColorTransformComponent;
struct ModelMaterialComponent;
struct HighlightComponent;
struct TransparentComponent;

struct Visit_14084C550
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const ModelComponent& t0, const TransformComponent& t1, const ColorTransformComponent& t2, const ModelMaterialComponent& t3, const HighlightComponent& t4, const TransparentComponent& t5) const;
};


// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_000000014084C070(Visit_14084C550& tVisit, std::tuple<entt::entity, const ModelComponent&, const TransformComponent&, const ColorTransformComponent&, const ModelMaterialComponent&, const HighlightComponent&, const TransparentComponent&>&& tPack);

namespace std
{
void apply(Visit_14084C550& tVisit, std::tuple<entt::entity, const ModelComponent&, const TransformComponent&, const ColorTransformComponent&, const ModelMaterialComponent&, const HighlightComponent&, const TransparentComponent&>&& tPack);   // 0x0000000142C01880
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct ModelComponent { int aData[34]; };
struct TransformComponent { int aData[52]; };
struct ColorTransformComponent { int aData[1]; };
struct ModelMaterialComponent { int aData[8]; };
struct HighlightComponent { int aData[1]; };
struct TransparentComponent { int aData[11]; };
struct X0_14084C550 { int nUnused; };
struct X1_14084C550 { int nUnused; };
struct X2_14084C550 { int nUnused; };
struct X3_14084C550 { int nUnused; };
struct X4_14084C550 { int nUnused; };

// 0x0000000142C68350
template void entt::basic_view<entt::entity, entt::exclude_t<X0_14084C550, X1_14084C550, X2_14084C550, X3_14084C550, X4_14084C550>, const ModelComponent, const TransformComponent, const ColorTransformComponent, const ModelMaterialComponent, const HighlightComponent, const TransparentComponent>::traverse<const ColorTransformComponent, Visit_14084C550>(Visit_14084C550) const;
