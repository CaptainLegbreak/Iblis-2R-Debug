// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent;
struct ModelComponent;
struct CaptureViewComponent;
struct ColorTransformComponent;
struct ModelMaterialComponent;
struct HighlightComponent;
struct TransparentComponent;

struct Visit_1408E7E10
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const TransformComponent& t0, const ModelComponent& t1, const CaptureViewComponent& t2, const ColorTransformComponent& t3, const ModelMaterialComponent& t4, const HighlightComponent& t5, const TransparentComponent& t6) const;
};

struct Visitor_1408E7620;
struct Item_1408E7620;

// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_00000001408E7620(Visitor_1408E7620* pThis, const Item_1408E7620* pItem);

namespace std
{
void apply(Visit_1408E7E10& tVisit, std::tuple<entt::entity, const TransformComponent&, const ModelComponent&, const CaptureViewComponent&, const ColorTransformComponent&, const ModelMaterialComponent&, const HighlightComponent&, const TransparentComponent&>&& tPack);   // 0x00000001430280A0
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TransformComponent { int aData[52]; };
struct ModelComponent { int aData[34]; };
struct CaptureViewComponent { int aData[1]; };
struct ColorTransformComponent { int aData[1]; };
struct ModelMaterialComponent { int aData[8]; };
struct HighlightComponent { int aData[1]; };
struct TransparentComponent { int aData[11]; };
struct X0_1408E7E10 { int nUnused; };
struct X1_1408E7E10 { int nUnused; };

// 0x000000014302A4D0
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1408E7E10, X1_1408E7E10>, const TransformComponent, const ModelComponent, const CaptureViewComponent, const ColorTransformComponent, const ModelMaterialComponent, const HighlightComponent, const TransparentComponent>::traverse<const ColorTransformComponent, Visit_1408E7E10>(Visit_1408E7E10) const;
