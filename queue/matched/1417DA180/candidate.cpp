// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_1414DD200;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E7260;
struct Object_141549DD0;
struct Object_1415566D0;
struct Object_1415566D0_1;
struct Object_1417DE890;
struct Object_1417DE890_3;
struct Object_1417DFE90;
struct Object_1417ECC40;
struct Object_1417EDAC0;
struct Object_1417EDE60;
struct Object_1417EE360;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141802850;
struct Object_141802900;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_141802F80_3;
struct Object_1418052F0;
struct Object_1417DA180;
struct Object_1417DA180_1;
struct Object_1417DA180_2;
struct Object_1417DA180_3;
struct Object_1417DA180_4;
struct Object_1417DA180_5;
struct Object_1417DA180_6;
struct Object_1417DA180_7;
struct Object_1417DA180_8;
struct Object_1417DA180_9;
struct Object_1417DA180_10;
struct Object_1417DA180_11;
struct Object_1417DA180_12;
struct Object_1417DA180_13;
struct Object_1417DA180_14;
struct Object_1417DA180_15;
struct Object_1417DA180_16;
struct Object_1417DA180_17;
struct Object_1417DA180_18;
struct Object_1417DA180_19;
struct Object_1417DA180_3;
struct Object_1417DA180_21;
struct Object_1417DA180
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x80];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    char _unk0xB0[0x10];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0xC];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    unsigned short nE4;                 // 0xE4
    unsigned short nE6;                 // 0xE6
    unsigned short nE8;                 // 0xE8
    unsigned short nEA;                 // 0xEA
    char _unk0xEC[0x6];
    short nF2;                          // 0xF2
    short nF4;                          // 0xF4
    short nF6;                          // 0xF6
    short nF8;                          // 0xF8
    char _unk0xFA[0xE];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x28];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0x18];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x2F];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0xF];
    __m128 n1E0;                        // 0x1E0
    char _unk0x1F0[0x40];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0xF];
    __m128 n250;                        // 0x250
    char _unk0x260[0x24];
    int n284;                           // 0x284
    char _unk0x288[0x8];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x3];
    unsigned char n294;                 // 0x294
    char _unk0x295[0x3];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x3];
    int n29C;                           // 0x29C
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x3];
    float f2CC;                         // 0x2CC
    float f2D0;                         // 0x2D0
    float f2D4;                         // 0x2D4
    float f2D8;                         // 0x2D8
    char _unk0x2DC[0x4];
    float f2E0;                         // 0x2E0
    char _unk0x2E4[0x4C];
    float f330;                         // 0x330
    float f334;                         // 0x334
    char _unk0x338[0x8];
    float f340;                         // 0x340
    char _unk0x344[0x1];
    unsigned char n345;                 // 0x345
};
struct Object_1417DA180_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_1417DA180_2
{
    float f00;                          // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    __m128 n30;                         // 0x30
    void* p40;                          // 0x40
    char _unk0x48[0x1C];
    int n64;                            // 0x64
    char _unk0x68[0x4];
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    char _unk0x74[0xC];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
};
struct Object_1417DA180_3
{
    long long _unk0x00[6];
};
struct Object_1417DA180_4
{
    float f00;                          // 0x00
};
struct Object_1417DA180_5
{
    long long _unk0x00[6];
};
struct Object_1417DA180_6
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417DA180_7
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417DA180_8
{
    long long _unk0x00[8];
};
struct Object_1417DA180_9
{
    long long _unk0x00[8];
};
struct Object_1417DA180_10
{
    long long _unk0x00[8];
};
struct Object_1417DA180_11
{
    long long _unk0x00[54];
};
struct Object_1417DA180_12
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x9F];
    short n1A0;                         // 0x1A0
};
struct Object_1417DA180_13
{
    long long _unk0x00[18];
};
struct Object_1417DA180_14
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    short n88;                          // 0x88
};
struct Object_1417DA180_15
{
    float f00;                          // 0x00
};
struct Object_1417DA180_16
{
    __m128 n00;                         // 0x00
};
struct Object_1417DA180_17
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
};
struct Object_1417DA180_18
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x9F];
    short n1A0;                         // 0x1A0
};
struct Object_1417DA180_19
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    short n88;                          // 0x88
};
struct Object_1417DA180_21
{
    long long _unk0x00[2];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_000000014ADD2A40;   // 0x000000014ADD2A40
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD200(Object_1414DD200*);   // 0x00000001414DD200
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
void* sub_0000000141549DD0(Object_141549DD0*);   // 0x0000000141549DD0
__m128 sub_00000001415566D0(Object_1415566D0*, Object_1415566D0_1*);   // 0x00000001415566D0
void sub_00000001417DD340(void*, void*);   // 0x00000001417DD340
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001417DE890(Object_1417DE890*, Object_1417DE890_3*);   // 0x00000001417DE890
void sub_00000001417DFE90(Object_1417DFE90*, float);   // 0x00000001417DFE90
void sub_00000001417E0320(void*, void*, unsigned short, float);   // 0x00000001417E0320
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001417E11D0(void*, unsigned char);   // 0x00000001417E11D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001417ECC40(Object_1417ECC40*);   // 0x00000001417ECC40
void sub_00000001417EDAC0(Object_1417EDAC0*, float);   // 0x00000001417EDAC0
void sub_00000001417EDE60(Object_1417EDE60*);   // 0x00000001417EDE60
void sub_00000001417EE360(Object_1417EE360*, float, float, float);   // 0x00000001417EE360
void sub_00000001417F2E30(void*, void*);   // 0x00000001417F2E30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void sub_0000000141802850(Object_141802850*, int);   // 0x0000000141802850
void sub_0000000141802900(Object_141802900*, int);   // 0x0000000141802900
__m128 sub_0000000141802A30(Object_141802A30_1*, Object_141802A30*, Object_141802A30_2*);   // 0x0000000141802A30
Object_1417DA180_8 sub_0000000141802F80(Object_141802F80_3*);   // 0x0000000141802F80
// iblis: differs it hands back a struct
Object_1417DA180_3 sub_0000000141803410(void*, void*);   // 0x0000000141803410
// iblis: differs it hands back a struct
bool dmEQZ(void*);   // 0x0000000141804430
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmGTZ(void*);   // 0x00000001418046C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char dmIsUniform(__m128);   // 0x0000000141804BE0
// iblis: differs a struct is passed by value
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_1417DA180_3 sub_0000000141804EF0(void*, void*, void*);   // 0x0000000141804EF0
// iblis: differs it hands back a struct
Object_1417DA180_8 sub_00000001418052F0(Object_1418052F0*);   // 0x00000001418052F0
// iblis: differs it hands back a struct
Object_1417DA180_3 sub_0000000141805B20(void*, void*);   // 0x0000000141805B20
// iblis: differs it hands back a struct
extern "C" float expf(float);
extern "C" float powf(float, float);

extern Object_1417DA180_3 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same
extern Object_1417DA180_8 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001417DA180
int sub_00000001417DA180(Object_1417DA180* pArg1, Object_1417DA180_1* pArg2)
{
    pArg1->n345 = 0;
    if (!pArg2->n08)
    {
        return 0;
    }
    Object_1417DA180_2 tLocal2;
    sub_0000000141549DD0((Object_141549DD0*)(&tLocal2));
    tLocal2.f00 = pArg2->f00;
    *(Object_1417DA180_3*)(&tLocal2.n10) = *(Object_1417DA180_3*)(&pArg2->n10);
    __m128 nLocal3 = g_000000014ADD2A40;
    __m128 nLocal4 = tLocal2.n30;
    __m128 nLocal5 = sub_0000000141123440((Object_141123440*)(&nLocal4), (Object_141123440_1*)(&nLocal3));
    tLocal2.n30 = nLocal5;
    tLocal2.p40 = pArg2->p40;
    tLocal2.n64 = pArg2->n48;
    if (pArg2->n4C)
    {
        sub_00000001417F2E30(pArg1, &tLocal2);
    }
    int nLocal6 = pArg2->n08 / 2;
    float fLocal7 = 0.00499999989f;
    float fLocal8 = 0.0666666701f;
    pArg1->f330 = ((Object_1417DA180_4*)sub_00000001404ED230((float*)(&tLocal2), &fLocal7, &fLocal8))->f00;
    pArg1->f334 = 1.0f / pArg1->f330;
    float fLocal9 = 1.0f;
    float fLocal10 = 0.0f;
    float fLocal11 = ((Object_1417DA180_4*)sub_00000001404ED230((float*)(&pArg1->n298), &fLocal10, &fLocal9))->f00;
    float fLocal12 = 1.0f;
    float fLocal13 = 0.0f;
    float fLocal14 = ((Object_1417DA180_4*)sub_00000001404ED230((float*)(&pArg1->n2A0), &fLocal13, &fLocal12))->f00;
    float fLocal15 = 1.0f;
    float fLocal16 = 0.0f;
    float fLocal17 = ((Object_1417DA180_4*)sub_00000001404ED230((float*)(&pArg1->n294), &fLocal16, &fLocal15))->f00;
    float fLocal18 = 1.0f;
    float fLocal19 = 0.0f;
    float fLocal20 = ((Object_1417DA180_4*)sub_00000001404ED230((float*)(&pArg1->n290), &fLocal19, &fLocal18))->f00;
    float fLocal21 = 1.0f;
    float fLocal22 = 0.0f;
    float fLocal23 = ((Object_1417DA180_4*)sub_00000001404ED230((float*)(&pArg1->n2C8), &fLocal22, &fLocal21))->f00;
    float fLocal24 = pArg1->f330 / pArg1->f2E0;
    fLocal11 = 1.0f - powf(1.0f - fLocal11, fLocal24);
    fLocal14 = 1.0f - powf(1.0f - fLocal14, fLocal24);
    fLocal17 = 1.0f - powf(1.0f - fLocal17, fLocal24);
    fLocal20 = 1.0f - powf(1.0f - fLocal20, fLocal24);
    fLocal23 = 1.0f - powf(1.0f - fLocal23, fLocal24);
    __m128 nLocal25 = sub_0000000141123A60(pArg1->f330);
    __m128 nLocal26 = sub_0000000141123A60(pArg1->f334);
    __m128 nLocal27 = sub_0000000141123A60(expf(-pArg2->f04 * pArg1->f330));
    *(Object_1417DA180_3*)(&pArg1->n1A0) = *(Object_1417DA180_3*)(&tLocal2.n10);
    *(Object_1417DA180_3*)(&pArg1->n1D0) = *(Object_1417DA180_3*)(&tLocal2.n10);
    __m128 nLocal28 = pArg1->n1E0;
    __m128 nLocal29 = sub_00000001414DD200((Object_1414DD200*)(&nLocal28));
    __m128 nLocal30 = pArg1->n250;
    __m128 nLocal31 = nLocal25;
    __m128 nLocal32 = sub_00000001414DCC20(&nLocal31, &nLocal30);
    __m128 nLocal33 = nLocal32;
    __m128 nLocal34 = nLocal29;
    __m128 nLocal35 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal34), (Object_1414DD6D0_1*)(&nLocal33));
    int nLocal36 = 0;
    for (; nLocal36 < pArg1->nDC; ++nLocal36)
    {
        *((__m128*)pArg1->p108 + nLocal36) = *((__m128*)pArg1->p00 + nLocal36);
        *((__m128*)pArg1->p120 + nLocal36) = g_0000000145FEB050;
        *((__m128*)pArg1->p128 + nLocal36) = g_0000000145FEB050;
    }
    int nLocal37 = 0;
    for (; nLocal37 < pArg1->nF4; ++nLocal37)
    {
        *(Object_1417DA180_3*)(&((Object_1417DA180_6*)pArg1->p158)[nLocal37]) = *(Object_1417DA180_3*)((Object_1417DA180_5*)pArg1->pC0 + nLocal37);
        *(Object_1417DA180_3*)(&((Object_1417DA180_7*)pArg1->p160)[nLocal37]) = *(Object_1417DA180_3*)((Object_1417DA180_6*)pArg1->p158 + nLocal37);
        *(Object_1417DA180_8*)((Object_1417DA180_9*)pArg1->p168 + nLocal37) = g_000000014826EF50;
        *(Object_1417DA180_8*)((Object_1417DA180_10*)pArg1->p170 + nLocal37) = g_000000014826EF50;
    }
    int nLocal38 = 0;
    for (; nLocal38 < pArg1->nF6; ++nLocal38)
    {
        Object_1417DA180_12* pLocal39 = (Object_1417DA180_12*)((Object_1417DA180_11*)pArg1->p178 + nLocal38);
        tLocal2.n90 = pLocal39->n10;
        tLocal2.n80 = pLocal39->n00;
        tLocal2.nA0 = g_0000000145FEB060;
        int nLocal40 = pLocal39->n1A0;
        if (nLocal40 != -1)
        {
            *(Object_1417DA180_3*)(&pLocal39->n50) = sub_0000000141803410((Object_1417DA180_5*)pArg1->pC0 + nLocal40, &tLocal2.n80);
        }
        else
        {
            *(Object_1417DA180_3*)(&pLocal39->n20) = *(Object_1417DA180_3*)(&tLocal2.n80);
        }
        *(Object_1417DA180_8*)(&pLocal39->n80) = sub_00000001418052F0((Object_1418052F0*)(&pLocal39->n20));
        *(Object_1417DA180_3*)(&pLocal39->n50) = *(Object_1417DA180_3*)(&pLocal39->n20);
        *(Object_1417DA180_8*)(&pLocal39->nC0) = *(Object_1417DA180_8*)(&pLocal39->n80);
        *(Object_1417DA180_8*)(&pLocal39->n100) = sub_0000000141802F80((Object_141802F80_3*)(&pLocal39->nC0));
    }
    int nLocal41 = 0;
    for (; nLocal41 < pArg1->nF8; ++nLocal41)
    {
        Object_1417DA180_14* pLocal42 = (Object_1417DA180_14*)((Object_1417DA180_13*)pArg1->p180 + nLocal41);
        int nLocal43 = pLocal42->n88;
        if (nLocal43 != -1)
        {
            *(Object_1417DA180_3*)pLocal42 = *(Object_1417DA180_3*)((Object_1417DA180_5*)pArg1->pC0 + nLocal43);
        }
        else
        {
            *(Object_1417DA180_3*)pLocal42 = g_000000014826EEE0;
        }
        *(Object_1417DA180_3*)(&pLocal42->n30) = *(Object_1417DA180_3*)pLocal42;
    }
    void* pLocal44 = &pArg1->n230;
    sub_0000000141802850((Object_141802850*)pLocal44, 0);
    void* pLocal45 = &pArg1->n240;
    sub_0000000141802900((Object_141802900*)pLocal45, 0);
    __m128 nLocal46 = sub_0000000141123A60(0.026909776f);
    float fLocal47 = 0.0f;
    pArg1->f340 = 0.0f;
    float fLocal48 = tLocal2.f6C >= 0.0f ? tLocal2.f6C : pArg1->f2D0;
    bool nLocal49 = pArg1->f2CC >= 1.1920929e-07f || fLocal48 >= 1.1920929e-07f;
    int nLocal1 = 0;
    while (nLocal1 < pArg2->n08)
    {
        void* pLocal53;
        if (nLocal6 > 0)
        {
            float fLocal50 = ((float)nLocal1 + 1.0f) / (float)nLocal6;
            float fLocal51 = 1.0f;
            __m128 nLocal52 = sub_0000000141123A60(((Object_1417DA180_15*)sub_00000001405EDAB0(&fLocal51, &fLocal50))->f00);
            pLocal53 = &nLocal52;
        }
        else
        {
            __m128 nLocal54 = g_0000000145FEB060;
            pLocal53 = &nLocal54;
        }
        Object_1417DA180_16* pLocal55 = (Object_1417DA180_16*)pLocal53;
        __m128 nLocal56 = pLocal55->n00;
        int nLocal57 = 0;
        for (; nLocal57 < pArg1->nF2; ++nLocal57)
        {
            int nLocal58 = (short)((unsigned short*)pArg1->pC8)[nLocal57];
            if (nLocal58 != -1)
            {
                __m128 nLocal59 = ((Object_1417DA180_17*)tLocal2.p40)[nLocal57].n00;
#line 3389 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal59)), "bcIsFinite3(step.pose[i].p)");
                __m128 nLocal60 = sub_0000000141123A60(1.07639112e+11f);
                __m128 nLocal61 = bcLenSquared3(((Object_1417DA180_17*)tLocal2.p40)[nLocal57].n00);
                __m128 nLocal62 = nLocal60;
                __m128 nLocal63 = nLocal61;
#line 3390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(dmLT(&nLocal63, &nLocal62), "dmLT(bcLenSquared3(step.pose[i].p), bcSplat(dm_huge * dm_huge))");
                __m128 nLocal64 = ((Object_1417DA180_17*)tLocal2.p40)[nLocal57].n20;
#line 3391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal64)) && dmIsUniform(((Object_1417DA180_17*)tLocal2.p40)[nLocal57].n20), "bcIsFinite3(step.pose[i].s) && dmIsUniform(step.pose[i].s)");
#line 3392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(nLocal58 >= 0 && nLocal58 < pArg1->nF4, "0 <= index && index < m_driverCount");
                *(Object_1417DA180_3*)(&((Object_1417DA180_6*)pArg1->p158)[nLocal58]) = *(Object_1417DA180_3*)((Object_1417DA180_7*)pArg1->p160 + nLocal58);
                __m128 nLocal65 = nLocal56;
                *(Object_1417DA180_3*)((Object_1417DA180_7*)pArg1->p160 + nLocal58) = sub_0000000141804EF0((Object_1417DA180_5*)pArg1->pC0 + nLocal58, &((Object_1417DA180_17*)tLocal2.p40)[nLocal57].n00, &nLocal65);
                __m128 nLocal66 = g_000000014ADD2A40;
                __m128 nLocal67 = ((Object_1417DA180_6*)pArg1->p158)[nLocal58].n20;
                __m128 nLocal68 = sub_0000000141123440((Object_141123440*)(&nLocal67), (Object_141123440_1*)(&nLocal66));
                ((Object_1417DA180_6*)pArg1->p158)[nLocal58].n20 = nLocal68;
                __m128 nLocal69 = g_000000014ADD2A40;
                __m128 nLocal70 = ((Object_1417DA180_7*)pArg1->p160)[nLocal58].n20;
                __m128 nLocal71 = sub_0000000141123440((Object_141123440*)(&nLocal70), (Object_141123440_1*)(&nLocal69));
                ((Object_1417DA180_7*)pArg1->p160)[nLocal58].n20 = nLocal71;
                *(Object_1417DA180_8*)((Object_1417DA180_9*)pArg1->p168 + nLocal58) = sub_00000001418052F0((Object_1418052F0*)&(const Object_1417DA180_3&)sub_0000000141805B20((Object_1417DA180_7*)pArg1->p160 + nLocal58, (Object_1417DA180_6*)pArg1->p158 + nLocal58));
                *(Object_1417DA180_8*)((Object_1417DA180_10*)pArg1->p170 + nLocal58) = sub_00000001418052F0((Object_1418052F0*)&(const Object_1417DA180_3&)sub_0000000141805B20((Object_1417DA180_7*)pArg1->p160 + nLocal58, (Object_1417DA180_5*)pArg1->pC0 + nLocal58));
            }
        }
        int nLocal72 = 0;
        for (; nLocal72 < pArg1->nF6; ++nLocal72)
        {
            Object_1417DA180_18* pLocal73 = (Object_1417DA180_18*)((Object_1417DA180_11*)pArg1->p178 + nLocal72);
            *(Object_1417DA180_3*)(&pLocal73->n20) = *(Object_1417DA180_3*)(&pLocal73->n50);
            *(Object_1417DA180_8*)(&pLocal73->n80) = *(Object_1417DA180_8*)(&pLocal73->nC0);
            tLocal2.nC0 = pLocal73->n10;
            tLocal2.nB0 = pLocal73->n00;
            tLocal2.nD0 = g_0000000145FEB060;
            int nLocal74 = pLocal73->n1A0;
            if (nLocal74 != -1)
            {
                *(Object_1417DA180_3*)(&pLocal73->n50) = sub_0000000141803410((Object_1417DA180_7*)pArg1->p160 + nLocal74, &tLocal2.nB0);
            }
            else
            {
                *(Object_1417DA180_3*)(&pLocal73->n50) = *(Object_1417DA180_3*)(&tLocal2.nB0);
            }
            *(Object_1417DA180_8*)(&pLocal73->nC0) = sub_00000001418052F0((Object_1418052F0*)(&pLocal73->n50));
            *(Object_1417DA180_8*)(&pLocal73->n100) = sub_0000000141802F80((Object_141802F80_3*)(&pLocal73->nC0));
        }
        int nLocal75 = 0;
        for (; nLocal75 < pArg1->nF8; ++nLocal75)
        {
            Object_1417DA180_19* pLocal76 = (Object_1417DA180_19*)((Object_1417DA180_13*)pArg1->p180 + nLocal75);
            *(Object_1417DA180_3*)pLocal76 = *(Object_1417DA180_3*)(&pLocal76->n30);
            int nLocal77 = pLocal76->n88;
            if (nLocal77 != -1)
            {
                Object_1417DA180_3 tLocal78;
                tLocal78 = *(Object_1417DA180_3*)((Object_1417DA180_7*)pArg1->p160 + nLocal77);
                *(Object_1417DA180_3*)(&pLocal76->n30) = tLocal78;
            }
            else
            {
                *(Object_1417DA180_3*)(&pLocal76->n30) = g_000000014826EEE0;
            }
        }
        int nLocal79 = pArg1->nE2;
        for (; nLocal79 < pArg1->nDC; ++nLocal79)
        {
            *((__m128*)pArg1->p110 + nLocal79) = *((__m128*)pArg1->p108 + nLocal79);
        }
        unsigned char nLocal80 = sub_00000001417DE890((Object_1417DE890*)pArg1, (Object_1417DE890_3*)(&tLocal2));
        int nLocal81 = pArg1->nE2;
        for (; nLocal81 < pArg1->nDC; ++nLocal81)
        {
            if (((float*)pArg1->p08)[nLocal81] == 0.0f)
            {
                continue;
            }
            __m128 nLocal82 = *((__m128*)pArg1->p108 + nLocal81);
            *((__m128*)pArg1->p118 + nLocal81) = nLocal82;
            __m128 nLocal83 = nLocal27;
            sub_00000001418016B0((Object_1418016B0*)((Object_1417DA180_21*)pArg1->p120 + nLocal81), (Object_1418016B0_1*)(&nLocal83));
            __m128 nLocal84 = nLocal35;
            sub_0000000141801700((Object_141801700*)((Object_1417DA180_21*)pArg1->p120 + nLocal81), (Object_141801700_1*)(&nLocal84));
            __m128 nLocal85 = *((__m128*)pArg1->p120 + nLocal81);
            __m128 nLocal86 = nLocal25;
            __m128 nLocal87 = sub_00000001414DCC20(&nLocal86, &nLocal85);
            __m128 nLocal88 = nLocal87;
            sub_0000000141801700((Object_141801700*)(&nLocal82), (Object_141801700_1*)(&nLocal88));
            __m128 nLocal89 = nLocal82;
#line 3483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal89)), "bcIsFinite3(p)");
            *((__m128*)pArg1->p108 + nLocal81) = nLocal82;
        }
        if (nLocal49)
        {
            sub_00000001417EDE60((Object_1417EDE60*)pArg1);
            sub_00000001417EE360((Object_1417EE360*)pArg1, pArg1->f2CC, fLocal48, pArg1->f2D4);
        }
        int nLocal90 = 0;
        for (; nLocal90 < pArg1->n284; ++nLocal90)
        {
            sub_00000001417E0320(pArg1, pArg1->p90, pArg1->nE4, fLocal11);
            if (!pArg1->n29C)
            {
                sub_00000001417E0320(pArg1, pArg1->p98, pArg1->nE6, fLocal14);
            }
            else
            {
                if (pArg1->n29C == 1)
                {
                    sub_00000001417DFE90((Object_1417DFE90*)pArg1, fLocal14);
                }
            }
            sub_00000001417E0320(pArg1, pArg1->pA0, pArg1->nE8, fLocal17);
            sub_00000001417E0320(pArg1, pArg1->pA8, pArg1->nEA, fLocal20);
        }
        sub_00000001417EDAC0((Object_1417EDAC0*)pArg1, fLocal23);
        sub_00000001417ECC40((Object_1417ECC40*)pArg1);
        sub_00000001417E11D0(pArg1, nLocal80);
        fLocal47 += pArg1->f330;
        __m128 nLocal91 = sub_0000000141123A60(1.07639112e+11f);
        int nLocal92 = pArg1->nE2;
        for (; nLocal92 < pArg1->nDC; ++nLocal92)
        {
            if (((float*)pArg1->p08)[nLocal92] == 0.0f)
            {
                continue;
            }
            __m128 nLocal93 = *((__m128*)pArg1->p108 + nLocal92);
            __m128 nLocal94 = nLocal93;
            if (!bcIsFinite3((Object_1414E7260*)(&nLocal94)) || dmGT(bcLenSquared3(nLocal93), nLocal91))
            {
#line 3549 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(false, "false");
                __m128 nLocal95 = *((__m128*)pArg1->p00 + nLocal92);
                __m128 nLocal96 = sub_00000001415566D0((Object_1415566D0*)(&pArg1->n1D0), (Object_1415566D0_1*)(&nLocal95));
                nLocal93 = nLocal96;
                *((__m128*)pArg1->p108 + nLocal92) = nLocal93;
            }
            __m128 nLocal97 = *((__m128*)pArg1->p118 + nLocal92);
            __m128 nLocal98 = nLocal93;
            __m128 nLocal99 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal98), (Object_141110BB0_1*)(&nLocal97));
            __m128 nLocal100 = nLocal99;
            __m128 nLocal101 = nLocal26;
            __m128 nLocal102 = sub_00000001414DCC20(&nLocal101, &nLocal100);
            *((__m128*)pArg1->p120 + nLocal92) = nLocal102;
            __m128 nLocal103 = bcLenSquared3(*((__m128*)pArg1->p120 + nLocal92));
            if (dmGT(nLocal103, nLocal46))
            {
                fLocal47 = 0.0f;
            }
            __m128 nLocal104 = nLocal93;
#line 3562 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal104)), "bcIsFinite3(p)");
            *((__m128*)pArg1->p108 + nLocal92) = nLocal93;
        }
        if (fLocal47 >= 0.5f)
        {
            break;
        }
        ++nLocal1;
    }
    __m128 nLocal105 = sub_0000000141123A60(tLocal2.f70 >= 0.0f ? tLocal2.f70 : pArg1->f2D8);
    __m128 nLocal106 = g_0000000145FEB060;
    __m128 nLocal107 = g_0000000145FEB050;
    __m128 nLocal108 = nLocal105;
    __m128 nLocal109 = sub_0000000141802A30((Object_141802A30_1*)(&nLocal108), (Object_141802A30*)(&nLocal107), (Object_141802A30_2*)(&nLocal106));
    nLocal105 = nLocal109;
    __m128 nLocal110 = nLocal105;
    unsigned char nLocal111 = (unsigned char)dmGTZ(&nLocal110);
    if (nLocal111)
    {
        sub_00000001417EDE60((Object_1417EDE60*)pArg1);
        __m128 nLocal112 = nLocal105;
        sub_00000001417DD340(pArg1, &nLocal112);
    }
    else
    {
        __m128 nLocal113 = nLocal105;
#line 3584 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
        D2_ASSERT_TEXT(dmEQZ(&nLocal113), "dmEQZ(animBlendFraction)");
        __m128 nLocal114 = nLocal105;
        sub_00000001417DD340(pArg1, &nLocal114);
    }
    pArg1->f340 = 1.0f;
    return nLocal1;
}
