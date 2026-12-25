// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142F08080(D2AssertSite*, const char*, ...);   // 0x0000000142F08080
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142F08080(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142C9FEB0;
struct Object_142F04770;
struct Object_142F04770_1;
struct Object_142F0E510;
struct Object_1431E2940;
struct Object_142F034F0;
struct Object_142F034F0_1;
struct Object_142F034F0_2;
struct Object_142F034F0_3;
struct Object_142F034F0_4;
struct Object_142F034F0_5;
struct Object_142F034F0_6;
struct Object_142F034F0_7;
struct Object_142F034F0_8;
struct Object_142F034F0_8;
struct Object_142F034F0_10;
struct Object_142F034F0
{
    void* _unk0x00[2];
};
struct Object_142F034F0_1
{
    char _unk0x00[0x5408];
    unsigned char n5408;                // 0x5408
    char _unk0x5409[0x41F];
    unsigned char n5828;                // 0x5828
    char _unk0x5829[0x7];
    unsigned char n5830;                // 0x5830
    char _unk0x5831[0x117];
    unsigned char n5948;                // 0x5948
    char _unk0x5949[0xD7];
    unsigned char n5A20;                // 0x5A20
    char _unk0x5A21[0x24F];
    void* p5C70;                        // 0x5C70
    char _unk0x5C78[0x48];
    unsigned char n5CC0;                // 0x5CC0
    char _unk0x5CC1[0x24F];
    void* p5F10;                        // 0x5F10
    char _unk0x5F18[0x50];
    unsigned char n5F68;                // 0x5F68
};
struct Object_142F034F0_2
{
    void* _unk0x00[38];
};
struct Object_142F034F0_3
{
    long long _unk0x00[84];
};
struct Object_142F034F0_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F034F0_5
{
    long long _unk0x00[84];
};
struct Object_142F034F0_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
};
struct Object_142F034F0_7
{
    void* _unk0x00[2];
};
struct Object_142F034F0_8
{
    void* _unk0x00[2];
};
struct Object_142F034F0_10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern char g_0000000147B11E40[];   // 0x0000000147B11E40
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140BA06B0(void*, void*, int);   // 0x0000000140BA06B0
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
void sub_0000000142C9FEB0(Object_142C9FEB0*);   // 0x0000000142C9FEB0
void sub_0000000142F04770(Object_142F04770_1*, Object_142F04770*);   // 0x0000000142F04770
void sub_0000000142F04820(void*, void*, void*, void*);   // 0x0000000142F04820
void* sub_0000000142F06740(void*, void*);   // 0x0000000142F06740
void sub_0000000142F0DAE0(void*);   // 0x0000000142F0DAE0
void* sub_0000000142F0E510(Object_142F0E510*);   // 0x0000000142F0E510
void sub_0000000142F0E650(void*);   // 0x0000000142F0E650
int sub_0000000142F112E0(void*, void*);   // 0x0000000142F112E0
void* sub_0000000142F13B90(void*);   // 0x0000000142F13B90
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14340(void*);   // 0x0000000142F14340
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void sub_0000000142F155A0(void*, void*);   // 0x0000000142F155A0
void sub_00000001430ADDC0(void*);   // 0x00000001430ADDC0
void sub_00000001431E2940(Object_1431E2940*);   // 0x00000001431E2940

namespace RenderGraph {
// 0x0000000142F034F0
void Submit(Object_142F034F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_142F034F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B11E40, 1);
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "It is not safe to submit a RenderGraph that may still be executing. Call WaitForFrameWork first.");
    Object_142F034F0_2 tLocal2;
    sub_0000000142F0DAE0(&tLocal2);
    Object_142F034F0_3 tLocal3;
    sub_0000000142F0E510((Object_142F0E510*)(&tLocal3));
    void* pLocal4 = &tLocal3;
    sub_0000000142F155A0(&tLocal2, &pLocal4);
    if (pArg1->p5C70)
    {
        void* pLocal5 = &pArg1->n5A20;
        sub_0000000142F155A0(&tLocal2, &pLocal5);
        sub_0000000142F04770((Object_142F04770_1*)pArg1, (Object_142F04770*)(&pArg1->n5A20));
    }
    void* pLocal6 = &pArg1->n5830;
    Object_142F034F0_4* pLocal7 = (Object_142F034F0_4*)sub_0000000142F13BD0(pLocal6);
    void* pLocal8 = sub_0000000142F14380(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_142F034F0_4*)(&pLocal7->n08))
    {
        unsigned long long nLocal9 = (unsigned long long)pLocal7->p00;
        int nLocal10 = sub_0000000142F112E0(pArg1, (void*)nLocal9);
        if (sub_0000000142B359B0(&pArg1->n5828, 2) & nLocal10)
        {
            void* pLocal11 = &((Object_142F034F0_5*)pArg1)[nLocal9];
            sub_0000000142F155A0(&tLocal2, &pLocal11);
        }
    }
    Object_142F034F0_6 tLocal12;
    if (pArg1->p5F10)
    {
        tLocal12.p00 = &pArg1->n5CC0;
        sub_0000000142F155A0(&tLocal2, &tLocal12);
        sub_0000000142F04770((Object_142F04770_1*)pArg1, (Object_142F04770*)(&pArg1->n5CC0));
    }
    Object_142F034F0_7 tLocal13;
    tLocal12.p08 = &tLocal13;
    Object_142F034F0_8 tLocal14;
    tLocal14 = *(Object_142F034F0_8*)sub_0000000142F06740(tLocal12.p08, &tLocal2);
    sub_0000000142F04820(pArg1, pArg2, pArg3, &tLocal14);
    int nLocal15 = 0;
    sub_0000000140BA06B0(&pArg1->n5828, &nLocal15, 3);
    void* pLocal16 = &pArg1->n5408;
    Object_142F034F0_10* pLocal17 = (Object_142F034F0_10*)sub_0000000142F13B90(pLocal16);
    tLocal12.p10 = sub_0000000142F14340(pLocal16);
    for (; pLocal17 != tLocal12.p10; pLocal17 = (Object_142F034F0_10*)(&pLocal17->n20))
    {
        tLocal12.p18 = pLocal17;
        sub_00000001430ADDC0(tLocal12.p18);
    }
    sub_00000001431E2940((Object_1431E2940*)(&pArg1->n5948));
    sub_0000000142C9FEB0((Object_142C9FEB0*)(&tLocal3));
    sub_0000000142F0E650(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}
