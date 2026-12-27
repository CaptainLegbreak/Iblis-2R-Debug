// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14190E730;
struct Object_14190E730_1;
struct Object_14190E730_2;
struct Object_14190E730_3;
struct Object_14190E730
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    float f60;                          // 0x60
    float f64;                          // 0x64
    unsigned char n68;                  // 0x68
    char n69;                           // 0x69
    char _unk0x6A[0x2];
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
};
struct Object_14190E730_1
{
    void* _unk0x00[4];
};
struct Object_14190E730_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7F];
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3F];
    __m128 n150;                        // 0x150
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3];
    float f164;                         // 0x164
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    float f17C;                         // 0x17C
    float f180;                         // 0x180
    char _unk0x184[0xC];
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
    char _unk0x1B0[0x8];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x3];
    float f1BC;                         // 0x1BC
    float f1C0;                         // 0x1C0
};
struct Object_14190E730_3
{
    void* _unk0x00[8];
};

extern __m128 g_00000001460001A0;   // 0x00000001460001A0

extern Object_14190E730_3 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014190E730
void sub_000000014190E730(Object_14190E730_2* pArg1, Object_14190E730* pArg2)
{
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\prismatic_joint.cpp"
    D2_ASSERT_TEXT((pArg2->n69 != 1 || !(0.0f >= pArg2->f70)), "!(def->m_motorMode == dm_motorPositionMode && def->m_motorFrequencyHz <= 0.0f)");
    *(Object_14190E730_1*)(&pArg1->n10) = *(Object_14190E730_1*)(&pArg2->n20);
    *(Object_14190E730_1*)(&pArg1->n30) = *(Object_14190E730_1*)(&pArg2->n40);
    if (pArg2->n68)
    {
        pArg1->n1B8 = 1;
    }
    else
    {
        pArg1->n1B8 = 0;
    }
    pArg1->f1BC = pArg2->f60;
    pArg1->f1C0 = pArg2->f64;
    pArg1->n160 = (unsigned char)pArg2->n69;
    pArg1->f164 = 0.0f;
    pArg1->f180 = 0.0f;
    pArg1->f168 = pArg2->f6C;
    pArg1->nB0 = g_00000001460001A0;
    pArg1->nC0 = g_00000001460001A0;
    pArg1->nD0 = g_00000001460001A0;
    pArg1->nE0 = g_00000001460001A0;
    pArg1->nF0 = g_00000001460001A0;
    pArg1->n100 = g_00000001460001A0;
    *(Object_14190E730_3*)(&pArg1->n110) = g_000000014826EF10;
    pArg1->n150 = g_00000001460001A0;
    pArg1->f16C = 0.0f;
    pArg1->f170 = 0.0f;
    pArg1->f174 = 0.0f;
    pArg1->f178 = pArg2->f70;
    pArg1->f17C = pArg2->f74;
    pArg1->n190 = g_00000001460001A0;
    pArg1->n1A0 = g_00000001460001A0;
}
