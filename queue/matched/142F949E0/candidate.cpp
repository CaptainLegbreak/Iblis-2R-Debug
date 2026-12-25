// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor with the entity and its components.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct FadeTargetComponent;
struct TransformComponent;
struct ModelComponent;
struct BoundsComponent;

struct Visit_1408F4ED0
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const FadeTargetComponent& t0, const TransformComponent& t1, const ModelComponent& t2, const BoundsComponent& t3) const;
};


// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_00000001408F4DE0(Visit_1408F4ED0& tVisit, std::tuple<entt::entity, const FadeTargetComponent&, const TransformComponent&, const ModelComponent&, const BoundsComponent&>&& tPack);

namespace std
{
void apply(Visit_1408F4ED0& tVisit, std::tuple<entt::entity, const FadeTargetComponent&, const TransformComponent&, const ModelComponent&, const BoundsComponent&>&& tPack);   // 0x0000000142F89640
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct FadeTargetComponent { int aData[22]; };
struct TransformComponent { int aData[52]; };
struct ModelComponent { int aData[34]; };
struct BoundsComponent { int aData[24]; };
struct X0_1408F4ED0 { int nUnused; };
struct X1_1408F4ED0 { int nUnused; };
struct X2_1408F4ED0 { int nUnused; };
struct X3_1408F4ED0 { int nUnused; };
struct X4_1408F4ED0 { int nUnused; };
struct X5_1408F4ED0 { int nUnused; };
struct X6_1408F4ED0 { int nUnused; };

// 0x0000000142F949E0
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1408F4ED0, X1_1408F4ED0, X2_1408F4ED0, X3_1408F4ED0, X4_1408F4ED0, X5_1408F4ED0, X6_1408F4ED0>, const FadeTargetComponent, const TransformComponent, const ModelComponent, const BoundsComponent>::traverse<const TransformComponent, Visit_1408F4ED0>(Visit_1408F4ED0) const;
