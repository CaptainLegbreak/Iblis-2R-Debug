// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1418230A0;
struct Object_1418250F0;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141839DA0;
struct Object_141839DA0_1;
struct Object_1418771B0;
struct Object_1418BDFB0;
struct Object_1418BDFB0_1;
struct Object_1418BDFB0_2;
struct Object_1418BDFB0_2
{
    char _unk0x00[0x40];
};
struct Object_1418BDFB0_1
{
    char _unk0x00[0x10];
};
struct Object_1418BDFB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0xE];
    unsigned char n36;                      // 0x36
};
struct Object_141837540_3
{
    void* _unk0x00[8];
};
struct Object_141837540_1
{
    char _unk0x00[0x10];
};
struct Object_141839DA0_1
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x107];
    unsigned char n628;                     // 0x628
};
struct Object_1418771B0
{
    int sub_00000001418771B0();   // 0x00000001418771B0
};
struct Object_141839DA0
{
    void sub_0000000141839DA0(Object_141839DA0_1*, void*, int);   // 0x0000000141839DA0
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x48];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                      // 0x98
};

void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_0000000141838300(void*, void*, void*);   // 0x0000000141838300

// 0x00000001418BDFB0
int sub_00000001418BDFB0(Object_1418BDFB0* pArg1, Object_141839DA0_1* pArg2, void* pArg3)
{
    int nLocal1 = ((Object_1418771B0*)(&pArg2->n628))->sub_00000001418771B0();
    if (nLocal1 == -1)
        return -1;
    Object_1418250F0* pLocal2 = (Object_1418250F0*)(&pArg2->n628);
    Object_141839DA0* pLocal3 = (Object_141839DA0*)sub_00000001418250F0(pLocal2, nLocal1);
    pLocal3->n88 = nLocal1;
    sub_0000000141838300(pLocal3, pArg2, pArg3);
    pLocal3->n98 = 2;
    pLocal3->n38 = pArg1->n20;
    pLocal3->n3C = pArg1->n24;
    pArg1->n24 = nLocal1;
    if (pArg1->n36)
    {
        Object_1418BDFB0_1 tLocal4;
        *(Vector4*)(&tLocal4) = *(Vector4*)pArg1;
        Object_141837540_1 tLocal5;
        *(Vector4*)(&tLocal5) = *(Vector4*)(&pArg1->n10);
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(pLocal3->n8C == -1, "fixture.m_proxyId == dm_nullIndex");
        Object_1418BDFB0_2 tLocal6;
        Object_141837540_3 tLocal7;
        tLocal6 = *(Object_1418BDFB0_2*)sub_0000000141837540(&tLocal7, &tLocal5);
        pLocal3->sub_0000000141839DA0(pArg2, &tLocal6, 3);
        pArg2->n500 = 1;
    }
    Object_1418230A0* pLocal8 = (Object_1418230A0*)(&pArg2->n520);
    sub_00000001418230A0(pLocal8, pArg2);
    return nLocal1;
}
