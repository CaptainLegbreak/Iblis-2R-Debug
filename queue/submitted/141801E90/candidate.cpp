// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_141801E90;
struct Object_141801E90_1;
struct Object_141801E90_2;
struct Object_141801E90_3;
struct Object_141801E90_4;
struct Object_141801E90_5;
struct Object_141801E90
{
    long long _unk0x00[6];
};
struct Object_141801E90_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x5F];
    __m128 n160;                        // 0x160
    __m128 n170;                        // 0x170
    __m128 n180;                        // 0x180
    __m128 n190;                        // 0x190
    short n1A0;                         // 0x1A0
    char _unk0x1A2[0x2];
    int n1A4;                           // 0x1A4
    int n1A8;                           // 0x1A8
};
struct Object_141801E90_2
{
    long long _unk0x00[8];
};
struct Object_141801E90_3
{
    long long _unk0x00[4];
};
struct Object_141801E90_4
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    short n40;                          // 0x40
    unsigned char n42;                  // 0x42
};
struct Object_141801E90_5
{
    float f00;                          // 0x00
};

extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
float bcAbs(float);   // 0x000000014041B140
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" float sqrtf(float);

extern Object_141801E90 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same
extern Object_141801E90_2 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141801E90
void sub_0000000141801E90(Object_141801E90_1* pArg1, Object_141801E90_4* pArg2, void* pArg3)
{
    *(Object_141801E90*)(&pArg1->n20) = g_000000014826EEE0;
    *(Object_141801E90*)(&pArg1->n50) = g_000000014826EEE0;
    *(Object_141801E90_2*)(&pArg1->n80) = g_000000014826EF50;
    *(Object_141801E90_2*)(&pArg1->nC0) = g_000000014826EF50;
    *(Object_141801E90_2*)(&pArg1->n100) = g_000000014826EF50;
    *(Object_141801E90_3*)pArg1 = *(Object_141801E90_3*)pArg2;
    __m128 nLocal1 = pArg2->n20;
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal1)), "bcIsFinite3(def.scale)");
    __m128 nLocal2 = sub_0000000141123A60(2.0f);
    __m128 nLocal3 = sub_0000000141123A60(0.5f);
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = nLocal3;
    __m128 nLocal6 = pArg2->n20;
    __m128 nLocal7 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal6), (Object_141802A30*)(&nLocal5), (Object_141802A30_2*)(&nLocal4));
    pArg1->n160 = nLocal7;
    __m128 nLocal8 = g_0000000145FEB060;
    __m128 nLocal9 = pArg1->n160;
    __m128 nLocal10 = sub_00000001418061D0(&nLocal9, &nLocal8);
    pArg1->n160 = nLocal10;
    __m128 nLocal11 = pArg1->n160;
    __m128 nLocal12 = sub_0000000141804070(&nLocal11);
    pArg1->n170 = nLocal12;
    pArg1->n1A4 = 0;
    if (pArg3 && pArg2->n40 != -1)
    {
        pArg1->n1A0 = (short)((unsigned short*)pArg3)[(long long)pArg2->n40];
    }
    else
    {
        pArg1->n1A0 = -1;
    }
    float fLocal13 = pArg2->f30;
    float fLocal14 = pArg2->f34;
    float fLocal15 = pArg2->f38;
    float fLocal16 = 0.0f;
    float fLocal17 = 1.0f;
    if (0.0164041985f >= fLocal13 || 0.0164041985f >= fLocal14 || 0.0f > fLocal15)
    {
        return;
    }
    if (bcAbs(fLocal13 - fLocal14) > fLocal15 || 1.17549435e-35f > fLocal15)
    {
        pArg1->n1A4 = 1;
        fLocal13 = ((Object_141801E90_5*)sub_0000000140547790(&fLocal13, &fLocal14))->f00;
        fLocal14 = fLocal13;
    }
    else
    {
        if (0.0164041985f > bcAbs(fLocal13 - fLocal14))
        {
            pArg1->n1A4 = 2;
            fLocal13 = ((Object_141801E90_5*)sub_0000000140547790(&fLocal13, &fLocal14))->f00;
            fLocal14 = fLocal13;
        }
        else
        {
            pArg1->n1A4 = 3;
            float fLocal18 = fLocal14 - fLocal13;
            float fLocal19 = 1.0f / fLocal15;
            fLocal16 = fLocal18 * fLocal19;
            float fLocal20 = sqrtf(fLocal15 * fLocal15 - fLocal18 * fLocal18);
            fLocal17 = fLocal20 * fLocal19;
        }
    }
    __m128 nLocal21 = bcVecSet(fLocal13, fLocal14, 0.5f * pArg2->f38, pArg2->f3C);
    pArg1->n180 = nLocal21;
    __m128 nLocal22 = bcVecSet(fLocal16, fLocal16 / fLocal17, 0.0f, 0.0f);
    pArg1->n190 = nLocal22;
    pArg1->n1A8 = pArg2->n42;
}
