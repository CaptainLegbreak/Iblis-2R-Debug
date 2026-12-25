// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct TransformComponent;
struct ModelComponent;
struct BoundsComponent;

struct Visit_1408F1D30
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const TransformComponent& t0, ModelComponent& t1, const BoundsComponent& t2) const;   // 0x0000000142F85DB0
};

struct Visitor_1408F1C60;
struct Item_1408F1C60;

// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_00000001408F1C60(Visitor_1408F1C60* pThis, const Item_1408F1C60* pItem);

namespace std
{
void apply(Visit_1408F1D30& tVisit, std::tuple<entt::entity, const TransformComponent&, ModelComponent&, const BoundsComponent&>&& tPack);   // 0x0000000142F89760
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TransformComponent { int aData[52]; };
struct ModelComponent { int aData[34]; };
struct BoundsComponent { int aData[24]; };
struct E3_1408F1D30 {};
struct X0_1408F1D30 { int nUnused; };
struct X1_1408F1D30 { int nUnused; };
struct X2_1408F1D30 { int nUnused; };
struct X3_1408F1D30 { int nUnused; };
struct X4_1408F1D30 { int nUnused; };

// 0x0000000142F98570
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1408F1D30, X1_1408F1D30, X2_1408F1D30, X3_1408F1D30, X4_1408F1D30>, TransformComponent, ModelComponent, BoundsComponent, const E3_1408F1D30>::traverse<ModelComponent, Visit_1408F1D30>(Visit_1408F1D30) const;
