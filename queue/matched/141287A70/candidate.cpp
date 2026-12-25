// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component, and calls the functor.
#include <intrin.h>
#include <cstdint>
#include <tuple>

namespace entt { enum class entity : std::uint32_t; }
struct UnitAssociationComponent { int aData[4]; };
struct VfxComponent { int aData[12]; };
struct VfxOverlayComponent { int aData[3]; };
struct E3_1405450E0 {};

struct Visit_1405450E0;
// Arguments 1 and 3 are unused (LTCG drops the setup); what the caller passed there is not known.
void sub_00000001404FFD00(const Visit_1405450E0* pThis, void* pUnused1, UnitAssociationComponent& t0, void* pUnused3, VfxOverlayComponent& t2);

struct Visit_1405450E0
{
    void* pCapture;

    void operator()(entt::entity, UnitAssociationComponent& t0, VfxComponent& , VfxOverlayComponent& t2) const;   // 0x000000014138FFF0
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"


// 0x0000000141287A70
template void entt::basic_view<entt::entity, entt::exclude_t<>, UnitAssociationComponent, VfxComponent, VfxOverlayComponent, const E3_1405450E0>::traverse<VfxOverlayComponent, Visit_1405450E0>(Visit_1405450E0) const;
