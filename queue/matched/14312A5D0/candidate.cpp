// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C94A60;
struct Object_142C9F520;
struct Object_143125D30;
struct Object_143125D30_1;
struct Object_14312A5D0;
struct Object_14312A5D0_1;
struct Object_14312A5D0_2;
struct Object_14312A5D0_3;
struct Object_14312A5D0
{
    void* _unk0x00[3];
};
struct Object_14312A5D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
};
struct Object_14312A5D0_2
{
    void* _unk0x00[2];
};
struct Object_14312A5D0_3
{
    void* p00;                          // 0x00
};

extern char g_0000000147DE9220[];   // 0x0000000147DE9220
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142C94A60(Object_142C94A60*, void*, void*);   // 0x0000000142C94A60
void sub_0000000142C9CF20(void*);   // 0x0000000142C9CF20
void sub_0000000142C9F520(Object_142C9F520*);   // 0x0000000142C9F520
void* sub_0000000142CA89A0(void*);   // 0x0000000142CA89A0
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143125D30(Object_143125D30_1*, Object_143125D30*);   // 0x0000000143125D30
bool sub_000000014312B290(void*, void*);   // 0x000000014312B290
bool sub_000000014312BCD0(void*);   // 0x000000014312BCD0
void* sub_000000014312BD50(void*);   // 0x000000014312BD50
void sub_000000014312C1A0(void*, void*);   // 0x000000014312C1A0

namespace PPRReflectionPass {
// 0x000000014312A5D0
void Render_14312A5D0(Object_14312A5D0_1* pArg1, Object_14312A5D0_3* pArg2)
{
    Object_14312A5D0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147DE9220, 1);
    void* pLocal2 = &pArg1->n38;
    Object_14312A5D0_2 tLocal3;
    sub_000000014312C1A0(pLocal2, &tLocal3);
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ppr_reflection_pass.cpp"
    D2_ASSERT_TEXT(sub_000000014312B290(&tLocal3, 0), "pprSystem != nullptr");
    if (sub_000000014312BCD0(&pArg1->n10))
    {
        void* pLocal4;
        sub_0000000142C94A60((Object_142C94A60*)(&pLocal4), pArg2->p00, (void*)"PPR Reflection");
        void* pLocal5 = sub_0000000142CA89A0(&tLocal3);
        sub_0000000143125D30((Object_143125D30_1*)pLocal5, (Object_143125D30*)pArg2);
        void* pLocal6 = sub_000000014312BD50(&pArg1->n10);
        sub_00000001430DFC30(pLocal6, pArg2);
        sub_0000000142C9F520((Object_142C9F520*)(&pLocal4));
    }
    sub_0000000142C9CF20(&tLocal3);
    sub_000000014033AAB0(&tLocal1);
}
}
