// iblis: std:c++17
// EnTT 3.6 (MIT) basic_view<Entity, exclude_t<...>, Component...>::traverse: visits the entities of one component's pool
// that have every other component and none of the excluded ones, and calls the functor.
#include <intrin.h>
#include <cstdint>
#include <tuple>
#include <new>

namespace entt { enum class entity : std::uint32_t; }
struct ModelComponent { int aData[34]; };
struct TransformComponent { int aData[52]; };
struct E2_14084D710 {};

// Arguments 0 and 7 are unused (LTCG drops their setup); what the caller passed there is not known.
void sub_00000001408697B0(void* pUnused0, void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pUnused7, void* pArg8, void* pArg9, int nArg10);

// The state's constructor, compiled along in this unit's own namespace, so that the registers it leaves alone are known here.
namespace
{
// non-original physical initialization view of observed packed scalar words. Each word is actual written storage; untouched gaps remain untouched. 0x3f800000 is the IEEE754 pair {1.f,0.f}, not code bytes. No padding is written or used.
#pragma pack(push,4)
// non-original scalar value boundary, carrying only the actual64 bits; ordinary assignments do not create observable accesses or added fields.
struct Word_887050{unsigned long long bits;Word_887050(){}Word_887050&operator=(unsigned long long value){bits=value;return *this;}};

struct State_140815CB0{
 float x,y,z,unitW,trailingZero;Word_887050 zero14[11];
 Word_887050 unit6C;Word_887050 zero74[11];Word_887050 unitCC;Word_887050 zeroD4[10];
 Word_887050 unit124,zero12C;unsigned int zero134;Word_887050 unit138;char untouched140[4];
 Word_887050 zero144[2];unsigned int zero154;Word_887050 unit158;Word_887050 zero160[5];unsigned int zero188;char untouched18C[4];
 Word_887050 zero190[4];char untouched1B0[16];Word_887050 tag1C0;State_140815CB0();
};
#pragma pack(pop)
static_assert(sizeof(State_140815CB0)==0x1c8,"minimal observed initialization view");
// non-original: the observed leading IEEE754 coefficients use actual float-value assignments; their five32-bit stores may merge into the observed scalar word stores. No padding or untouched bytes are cleared.
// Non-original scalar value assignments preserve actual fields without declaring volatile storage. All initialized members are written exactly once; ordinary constructor lifetimes begin before these writes.

__declspec(noinline) State_140815CB0::State_140815CB0(){x=0.f;y=0.f;z=0.f;unitW=1.f;trailingZero=0.f;auto p=this;
p->zero14[0]=0;p->zero14[1]=0;p->zero14[2]=0;p->zero14[3]=0;p->zero14[4]=0;p->zero14[5]=0;p->zero14[6]=0;p->zero14[7]=0;p->zero14[8]=0;p->zero14[9]=0;p->zero14[10]=0;
p->zero74[0]=0;p->zero74[1]=0;p->zero74[2]=0;p->zero74[3]=0;p->zero74[4]=0;p->zero74[5]=0;p->zero74[6]=0;p->zero74[7]=0;p->zero74[8]=0;p->zero74[9]=0;p->zero74[10]=0;
p->zeroD4[0]=0;p->zeroD4[1]=0;p->zeroD4[2]=0;p->zeroD4[3]=0;p->zeroD4[4]=0;p->zeroD4[5]=0;p->zeroD4[6]=0;p->zeroD4[7]=0;p->zeroD4[8]=0;p->zeroD4[9]=0;
p->zero12C=0;p->zero134=0;p->zero144[0]=0;p->zero144[1]=0;p->zero154=0;
p->zero160[0]=0;p->zero160[1]=0;p->zero160[2]=0;p->zero160[3]=0;p->zero160[4]=0;
p->zero188=0;p->zero190[0]=0;p->zero190[1]=0;p->zero190[2]=0;p->zero190[3]=0;
p->unit6C=0x3f800000ULL;p->unitCC=0x3f800000ULL;p->unit124=0x3f800000ULL;p->unit138=0x3f800000ULL;p->unit158=0x3f800000ULL;p->tag1C0=1;}
}

struct Scratch_14084D710
{
    void* aData[sizeof(State_140815CB0) / 8];   // pointers (non-original): no buffer check, as in the original
};

struct Visit_14084D710
{
    void* pUnknown00;                   // 0x00
    void* pArg08;                       // 0x08
    void** ppArg10;                     // 0x10
    void* pUnknown18;                   // 0x18
    void* pArg20;                       // 0x20
    void* pArg28;                       // 0x28

    void operator()(entt::entity entity, const ModelComponent& t0, const TransformComponent& t1) const;   // 0x0000000142CB3940
};

#define ENTT_PAGE_SIZE 1024
#include "entt/entt.hpp"

struct X0_14084D710 { int nUnused; };
struct X1_14084D710 { int nUnused; };
struct X2_14084D710 { int nUnused; };
struct X3_14084D710 { int nUnused; };
struct X4_14084D710 { int nUnused; };

// 0x0000000142C6A870
template void entt::basic_view<entt::entity, entt::exclude_t<X0_14084D710, X1_14084D710, X2_14084D710, X3_14084D710, X4_14084D710>, const ModelComponent, const TransformComponent, const E2_14084D710>::traverse<const TransformComponent, Visit_14084D710>(Visit_14084D710) const;
