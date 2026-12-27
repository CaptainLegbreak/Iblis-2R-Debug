// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419216C0;
struct Object_1419216C0_1;
struct Object_1419216C0_2;
struct Object_1419216C0_3;
struct Object_1419216C0_4;
struct Object_1419216C0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    float f60;                          // 0x60
    float f64;                          // 0x64
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3];
    float f6C;                          // 0x6C
    char n70;                           // 0x70
    unsigned char n71;                  // 0x71
    char _unk0x72[0x2];
    float f74;                          // 0x74
    float f78;                          // 0x78
};
struct Object_1419216C0_1
{
    void* _unk0x00[4];
};
struct Object_1419216C0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x8];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x3F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x3F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x3F];
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    __m128 n1D0;                        // 0x1D0
    __m128 n1E0;                        // 0x1E0
    __m128 n1F0;                        // 0x1F0
    unsigned char n200;                 // 0x200
    char _unk0x201[0x3F];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x3F];
    float f280;                         // 0x280
    float f284;                         // 0x284
    float f288;                         // 0x288
    char _unk0x28C[0x4];
    __m128 n290;                        // 0x290
    __m128 n2A0;                        // 0x2A0
    char _unk0x2B0[0x20];
    __m128 n2D0;                        // 0x2D0
    __m128 n2E0;                        // 0x2E0
    float f2F0;                         // 0x2F0
    float f2F4;                         // 0x2F4
    float f2F8;                         // 0x2F8
    unsigned char n2FC;                 // 0x2FC
    unsigned char n2FD;                 // 0x2FD
    unsigned char n2FE;                 // 0x2FE
};
struct Object_1419216C0_3
{
    float f00;                          // 0x00
};
struct Object_1419216C0_4
{
    void* _unk0x00[8];
};

extern __m128 g_0000000146000E30;   // 0x0000000146000E30
extern __m128 g_0000000146000E80;   // 0x0000000146000E80
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60

extern Object_1419216C0_4 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001419216C0
void sub_00000001419216C0(Object_1419216C0_2* pArg1, Object_1419216C0* pArg2)
{
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\shoulder_joint.cpp"
    D2_ASSERT_TEXT((pArg2->n70 != 1 || !(0.0f >= pArg2->f74)), "!(def->m_motorMode == dm_motorPositionMode && def->m_motorFrequencyHz <= 0.0f)");
    *(Object_1419216C0_1*)(&pArg1->n10) = *(Object_1419216C0_1*)(&pArg2->n20);
    *(Object_1419216C0_1*)(&pArg1->n30) = *(Object_1419216C0_1*)(&pArg2->n40);
    pArg1->n70 = g_0000000146000E30;
    pArg1->n80 = g_0000000146000E30;
    pArg1->f90 = 0.0f;
    pArg1->f94 = 0.0f;
    pArg1->f288 = pArg2->f6C;
    pArg1->n290 = g_0000000146000E30;
    pArg1->n2A0 = g_0000000146000E80;
    pArg1->f2F0 = pArg2->f60;
    pArg1->f2F4 = pArg2->f64;
    float fLocal1 = 2.96705961f;
    float fLocal2 = 0.174532935f;
    pArg1->f2F8 = ((Object_1419216C0_3*)sub_00000001404ED230(&pArg2->n68, &fLocal2, &fLocal1))->f00;
    pArg1->n2FC = (unsigned char)pArg2->n70;
    if (pArg2->n71)
    {
        pArg1->n2FD = 1;
    }
    else
    {
        pArg1->n2FD = 0;
    }
    pArg1->n2FE = 1;
    *(Object_1419216C0_4*)(&pArg1->nA0) = g_000000014826EF10;
    *(Object_1419216C0_4*)(&pArg1->nE0) = g_000000014826EF10;
    *(Object_1419216C0_4*)(&pArg1->n120) = g_000000014826EF10;
    *(Object_1419216C0_4*)(&pArg1->n160) = g_000000014826EF10;
    pArg1->n1A0 = g_0000000146000E30;
    pArg1->n1B0 = g_0000000146000E30;
    pArg1->n1C0 = g_0000000146000E30;
    pArg1->n1D0 = g_0000000146000E30;
    pArg1->n1E0 = g_0000000146000E30;
    pArg1->n1F0 = g_0000000146000E30;
    *(Object_1419216C0_4*)(&pArg1->n200) = g_000000014826EF10;
    *(Object_1419216C0_4*)(&pArg1->n240) = g_000000014826EF10;
    pArg1->f284 = 0.0f;
    pArg1->f280 = 0.0f;
    __m128 nLocal3 = sub_0000000141123A60(pArg2->f74);
    pArg1->n2D0 = nLocal3;
    __m128 nLocal4 = sub_0000000141123A60(pArg2->f78);
    pArg1->n2E0 = nLocal4;
}
