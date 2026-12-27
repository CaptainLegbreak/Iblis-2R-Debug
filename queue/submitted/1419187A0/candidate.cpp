// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419187A0;
struct Object_1419187A0_1;
struct Object_1419187A0_2;
struct Object_1419187A0_3;
struct Object_1419187A0_4;
struct Object_1419187A0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    char n6C;                           // 0x6C
    unsigned char n6D;                  // 0x6D
    char _unk0x6E[0x2];
    float f70;                          // 0x70
    float f74;                          // 0x74
};
struct Object_1419187A0_1
{
    void* _unk0x00[4];
};
struct Object_1419187A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x8F];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    char _unk0xE0[0x80];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0xBF];
    float f260;                         // 0x260
    char _unk0x264[0xC];
    __m128 n270;                        // 0x270
    __m128 n280;                        // 0x280
    float f290;                         // 0x290
    float f294;                         // 0x294
    char _unk0x298[0x8];
    float f2A0;                         // 0x2A0
    float f2A4;                         // 0x2A4
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x3];
    float f2AC;                         // 0x2AC
    float f2B0;                         // 0x2B0
    float f2B4;                         // 0x2B4
    char _unk0x2B8[0x4];
    unsigned char n2BC;                 // 0x2BC
    char _unk0x2BD[0x3];
    float f2C0;                         // 0x2C0
    float f2C4;                         // 0x2C4
    float f2C8;                         // 0x2C8
    float f2CC;                         // 0x2CC
};
struct Object_1419187A0_3
{
    float f00;                          // 0x00
};
struct Object_1419187A0_4
{
    void* _unk0x00[8];
};

extern char g_00000001460008B4[];   // 0x00000001460008B4
extern __m128 g_0000000146000A90;   // 0x0000000146000A90
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1419187A0_4 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001419187A0
void sub_00000001419187A0(Object_1419187A0_2* pArg1, Object_1419187A0* pArg2)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
    D2_ASSERT_TEXT((pArg2->n6C != 1 || !(0.0f >= pArg2->f70)), "!(def->m_motorMode == dm_motorPositionMode && def->m_motorFrequencyHz <= 0.0f)");
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\revolute_joint.cpp"
    D2_ASSERT_TEXT(pArg2->f60 >= -6.28318548f && 6.28318548f >= pArg2->f60 && pArg2->f64 >= -6.28318548f && 6.28318548f >= pArg2->f64 && pArg2->f64 >= pArg2->f60, "-bcTau <= def->m_lowerAngle && def->m_lowerAngle <= bcTau && -bcTau <= def->m_upperAngle && def->m_upperAngle <= bcTau && def->m_lowerAngle <= def->m_upperAngle");
    *(Object_1419187A0_1*)(&pArg1->n10) = *(Object_1419187A0_1*)(&pArg2->n20);
    *(Object_1419187A0_1*)(&pArg1->n30) = *(Object_1419187A0_1*)(&pArg2->n40);
    pArg1->n2A8 = (unsigned char)pArg2->n6C;
    pArg1->f2AC = pArg2->f68;
    if (pArg2->n6D)
    {
        pArg1->n2BC = 1;
    }
    else
    {
        pArg1->n2BC = 0;
    }
    pArg1->f2B0 = 0.0f;
    pArg1->f2B4 = 0.0f;
    float fLocal1 = -6.28318548f;
    pArg1->f2C0 = ((Object_1419187A0_3*)sub_00000001404ED230(&pArg2->f60, &fLocal1, g_00000001460008B4))->f00;
    pArg1->f2C4 = ((Object_1419187A0_3*)sub_00000001404ED230(&pArg2->f64, &pArg1->f2C0, g_00000001460008B4))->f00;
    pArg1->f2CC = (pArg1->f2C4 - pArg1->f2C0) * 0.5f;
    pArg1->f2C8 = (pArg1->f2C4 + pArg1->f2C0) * 0.5f;
    pArg1->n280 = g_0000000146000A90;
    pArg1->n270 = g_0000000146000A90;
    pArg1->f290 = 0.0f;
    pArg1->f294 = 0.0f;
    pArg1->f260 = 0.0f;
    pArg1->nC0 = g_0000000146000A90;
    pArg1->nD0 = g_0000000146000A90;
    *(Object_1419187A0_4*)(&pArg1->n160) = g_000000014826EF10;
    *(Object_1419187A0_4*)(&pArg1->n1A0) = g_000000014826EF10;
    pArg1->f2A0 = pArg2->f70;
    pArg1->f2A4 = pArg2->f74;
}
