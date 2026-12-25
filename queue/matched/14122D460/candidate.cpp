// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::each: calls the functor for every entity that has all the
// components; the walks over the last two pools are functions of their own.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct UnitAssociationComponent { int aData[4]; };
struct VfxComponent { int aData[12]; };
struct VfxOverlayComponent { int aData[3]; };
struct E3_140526EF0 {};

struct Visit_140526EF0;
// Arguments 1 and 3 are unused (LTCG drops the setup); what the caller passed there is not known.
void sub_00000001404FFD00(const Visit_140526EF0* pThis, void* pUnused1, UnitAssociationComponent& t0, void* pUnused3, VfxOverlayComponent& t2);

struct Visit_140526EF0
{
    void* pCapture;

    void operator()(entt::entity, UnitAssociationComponent& t0, VfxComponent& , VfxOverlayComponent& t2) const;   // 0x000000014138FFF0
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

// The walks over the third and the fourth pool: basic_view::traverse, two instances that the original keeps out of line.
void sub_00000001405450E0(const void* pView, Visit_140526EF0 tVisit);
void sub_0000000140545240(const void* pView, Visit_140526EF0 tVisit);
template<> template<> inline void entt::basic_view<entt::entity, entt::exclude_t<>, UnitAssociationComponent, const VfxComponent, VfxOverlayComponent, const E3_140526EF0>::traverse<VfxOverlayComponent, Visit_140526EF0>(Visit_140526EF0 tVisit) const { sub_00000001405450E0(this, tVisit); }
template<> template<> inline void entt::basic_view<entt::entity, entt::exclude_t<>, UnitAssociationComponent, const VfxComponent, VfxOverlayComponent, const E3_140526EF0>::traverse<const E3_140526EF0, Visit_140526EF0>(Visit_140526EF0 tVisit) const { sub_0000000140545240(this, tVisit); }

// 0x000000014122D460
template void entt::basic_view<entt::entity, entt::exclude_t<>, UnitAssociationComponent, VfxComponent, VfxOverlayComponent, const E3_140526EF0>::each(Visit_140526EF0) const;
