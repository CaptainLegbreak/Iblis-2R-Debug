// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141839DA0;
struct Object_141839DA0_1;
struct Object_1418BE570;
struct Object_1418BE570_1;
struct Object_1418BE570_2;
struct Object_1418BE570_3;
struct Object_1418BE570_4;
struct Object_1418BE570_5;
struct Object_1418BE570_6;
struct Object_1418BE570_6
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418BE570_5
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};
struct Object_1418BE570_4
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_1418BE570_3
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418BE570_2
{
    char _unk0x00[0x40];
};
struct Object_1418BE570_1
{
    char _unk0x00[0x10];
};
struct Object_1418BE570
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13];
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
    char _unk0x501[0x127];
    unsigned char n628;                     // 0x628
};
struct Object_141839DA0
{
    void sub_0000000141839DA0(Object_141839DA0_1*, void*, int);   // 0x0000000141839DA0
};

void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_0000000141839730(void*, void*);   // 0x0000000141839730
void sub_0000000141839E60(void*, void*);   // 0x0000000141839E60

// 0x00000001418BE570
void sub_00000001418BE570(Object_1418BE570* pArg1, Object_141839DA0_1* pArg2, unsigned char nArg3)
{
    if (nArg3 == pArg1->n36)
        return;
    pArg1->n36 = nArg3;
    if (nArg3)
    {
        Object_1418BE570_1 tLocal1;
        *(Vector4*)(&tLocal1) = *(Vector4*)pArg1;
        Object_141837540_1 tLocal2;
        *(Vector4*)(&tLocal2) = *(Vector4*)(&pArg1->n10);
        Object_1418BE570_2 tLocal3;
        Object_141837540_3 tLocal4;
        tLocal3 = *(Object_1418BE570_2*)sub_0000000141837540(&tLocal4, &tLocal2);
        void* pLocal6;
        for (int nLocal5 = pArg1->n24; nLocal5 != -1; pLocal6 = &pArg2->n628, nLocal5 = ((Object_1418BE570_3*)sub_00000001418250F0(pLocal6, nLocal5))->n3C)
        {
            void* pLocal7;
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
            D2_ASSERT_TEXT(((Object_1418BE570_4*)(pLocal7 = &pArg2->n628, sub_00000001418250F0(pLocal7, nLocal5)))->n30 == -1, "world.m_fixtures[i].m_contactListKey == dm_nullIndex");
            void* pLocal8 = &pArg2->n628;
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
            D2_ASSERT_TEXT(((Object_1418BE570_5*)sub_00000001418250F0(pLocal8, nLocal5))->n8C == -1, "world.m_fixtures[i].m_proxyId == dm_nullIndex");
            void* pLocal9 = &pArg2->n628;
            Object_141839DA0* pLocal10 = (Object_141839DA0*)sub_00000001418250F0(pLocal9, nLocal5);
            pLocal10->sub_0000000141839DA0(pArg2, &tLocal3, 3);
        }
        pArg2->n500 = 1;
        return;
    }
    void* pLocal12;
    for (int nLocal11 = pArg1->n24; nLocal11 != -1; pLocal12 = &pArg2->n628, nLocal11 = ((Object_1418BE570_6*)sub_00000001418250F0(pLocal12, nLocal11))->n3C)
    {
        void* pLocal13 = &pArg2->n628;
        void* pLocal14 = sub_00000001418250F0(pLocal13, nLocal11);
        sub_0000000141839730(pLocal14, pArg2);
        void* pLocal15 = &pArg2->n628;
        void* pLocal16 = sub_00000001418250F0(pLocal15, nLocal11);
        sub_0000000141839E60(pLocal16, pArg2);
    }
}
