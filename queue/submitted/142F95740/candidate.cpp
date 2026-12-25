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

struct Visit_1408F3160
{
    void* aCaptures[8];

    void operator()(entt::entity entity, const TransformComponent& t0, const ModelComponent& t1, const BoundsComponent& t2) const;
};

struct Visitor_1408F3430;
struct Item_1408F3430;

// std::apply for the visit, which the original keeps out of line.
// noalias (non-original): link-time code generation knew that it keeps no pointer to the pack.
__declspec(noalias) void sub_0000000142F86160(Visitor_1408F3430* pThis, const Item_1408F3430* pItem);   // 0x0000000142F86160

namespace std
{
void apply(Visit_1408F3160& tVisit, std::tuple<entt::entity, const TransformComponent&, const ModelComponent&, const BoundsComponent&>&& tPack);   // 0x0000000142F89910
}

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct TransformComponent { int aData[52]; };
struct ModelComponent { int aData[34]; };
struct BoundsComponent { int aData[24]; };
struct X0_1408F3160 { int nUnused; };
struct X1_1408F3160 { int nUnused; };
struct X2_1408F3160 { int nUnused; };
struct X3_1408F3160 { int nUnused; };
struct X4_1408F3160 { int nUnused; };
struct X5_1408F3160 { int nUnused; };

// 0x0000000142F95740
template void entt::basic_view<entt::entity, entt::exclude_t<X0_1408F3160, X1_1408F3160, X2_1408F3160, X3_1408F3160, X4_1408F3160, X5_1408F3160>, const TransformComponent, const ModelComponent, const BoundsComponent>::traverse<const TransformComponent, Visit_1408F3160>(Visit_1408F3160) const;
