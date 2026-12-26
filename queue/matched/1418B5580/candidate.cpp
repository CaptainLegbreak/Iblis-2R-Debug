// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418B5580;
struct Object_1418B5580_1;
struct Object_1418B5580_2;
struct Object_1418B5580_3;
struct Object_1418B5580_4;
struct Object_1418B5580_5;
struct Object_1418B5580_6;
struct Object_1418B5580_7;
struct Object_1418B5580_8;
struct Object_1418B5580_9;
struct Object_1418B5580_10;
struct Object_1418B5580_11;
struct Object_1418B5580_12;
struct Object_1418B5580_13;
struct Object_1418B5580_14;
struct Object_1418B5580_15;
struct Object_1418B5580_16;
struct Object_1418B5580_17;
struct Object_1418B5580_18;
struct Object_1418B5580_19;
struct Object_1418B5580_20;
struct Object_1418B5580_21;
struct Object_1418B5580
{
    char _unk0x00[0x4D0];
    void* p4D0;                         // 0x4D0
    char _unk0x4D8[0x2C];
    unsigned short n504;                // 0x504
    char _unk0x506[0xF2];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
};
struct Object_1418B5580_1
{
    Object_1418B5580* p00;              // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
};
struct Object_1418B5580_2
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
struct Object_1418B5580_3
{
    long long _unk0x00[62];
};
struct Object_1418B5580_4
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x20];
    __m128 nF0;                         // 0xF0
    char _unk0x100[0xD0];
    Object_1418B5580_13* p1D0;          // 0x1D0
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x8];
    int n1E8;                           // 0x1E8
    unsigned short n1EC;                // 0x1EC
};
struct Object_1418B5580_5
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x54];
    unsigned short n90;                 // 0x90
    char _unk0x92[0x6];
    char n98;                           // 0x98
};
struct Object_1418B5580_6
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x54];
    unsigned short n90;                 // 0x90
    char _unk0x92[0x6];
    char n98;                           // 0x98
};
struct Object_1418B5580_7
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                 // 0x1AC
};
struct Object_1418B5580_8
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                 // 0x1AC
};
struct Object_1418B5580_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1418B5580_11
{
    long long _unk0x00[34];
};
struct Object_1418B5580_10
{
    Object_1418B5580_11 a00[16];
};
struct Object_1418B5580_12
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    int nF0;                            // 0xF0
    unsigned short nF4;                 // 0xF4
    unsigned short nF6;                 // 0xF6
    int nF8;                            // 0xF8
    unsigned short nFC;                 // 0xFC
    unsigned short nFE;                 // 0xFE
    unsigned short n100;                // 0x100
};
struct Object_1418B5580_13
{
    char _unk0x00[0xD0];
    __m128 nD0;                         // 0xD0
    char _unk0xE0[0x14];
    unsigned short nF4;                 // 0xF4
};
struct Object_1418B5580_14
{
    long long _unk0x00[12];
};
struct Object_1418B5580_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
};
struct Object_1418B5580_17
{
    long long _unk0x00[6];
};
struct Object_1418B5580_16
{
    Object_1418B5580_17 a00[1];
};
struct Object_1418B5580_18
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_1418B5580_19
{
    float f00;                          // 0x00
};
struct Object_1418B5580_20
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int n1C;                            // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    char _unk0x26[0xA];
};
struct Object_1418B5580_21
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x2];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x1];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned short n20;                 // 0x20
};
struct Interface_1418B5580
{
    virtual void vf0();
    virtual void vf1(void*, int);
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
bool bcIsNormalized3(__m128);   // 0x00000001418370B0
// iblis: differs a struct is passed by value
void* sub_00000001418B6F60(char*, char*);   // 0x00000001418B6F60

// 0x00000001418B5580
void sub_00000001418B5580(Object_1418B5580_1* pArg1)
{
    Object_1418B5580_2* pLocal1 = (Object_1418B5580_2*)pArg1->p00->p4D0;
    if (!pLocal1)
    {
        return;
    }
    float fLocal2 = pLocal1->f08;
    unsigned char nLocal3 = pLocal1->n0C;
    unsigned char nLocal4 = pLocal1->n0D;
    unsigned char nLocal5 = pLocal1->n0E;
    unsigned short nLocal6 = pArg1->p00->n504;
    int nLocal7 = pArg1->n40;
    int nLocal8 = 16;
    int nLocal9 = 0;
    int nLocal10 = 0;
    Object_1418B5580_10 tLocal28;
    for (; nLocal10 < nLocal7; ++nLocal10)
    {
        Object_1418B5580_4* pLocal11 = (Object_1418B5580_4*)((Object_1418B5580_3*)pArg1->p20 + nLocal10);
        int nLocal12 = pLocal11->n1D8;
        int nLocal13 = pLocal11->n1DC;
        void* pLocal14 = &pArg1->p00->n628;
        Object_1418B5580_5* pLocal15 = (Object_1418B5580_5*)sub_000000014182F700(pLocal14, nLocal12);
        void* pLocal16 = &pArg1->p00->n628;
        Object_1418B5580_6* pLocal17 = (Object_1418B5580_6*)sub_000000014182F700(pLocal16, nLocal13);
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(pLocal15->n98 == 1, "fixtureA->m_ownerType == dm_bodyOwner");
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(pLocal17->n98 == 1, "fixtureB->m_ownerType == dm_bodyOwner");
        int nLocal18 = pLocal15->n38;
        int nLocal19 = pLocal17->n38;
        void* pLocal20 = &pArg1->p00->n5F8;
        Object_1418B5580_7* pLocal21 = (Object_1418B5580_7*)sub_000000014182F610(pLocal20, nLocal18);
        void* pLocal22 = &pArg1->p00->n5F8;
        Object_1418B5580_8* pLocal23 = (Object_1418B5580_8*)sub_000000014182F610(pLocal22, nLocal19);
        char nLocal24 = (char)pLocal21->n1AC;
        char nLocal25 = (char)pLocal23->n1AC;
        char nLocal26 = (char)((Object_1418B5580_9*)sub_00000001418B6F60(&nLocal24, &nLocal25))->n00;
        if (!nLocal26 && !nLocal3)
        {
            continue;
        }
        if (nLocal26 == 1 && !nLocal4)
        {
            continue;
        }
        if (nLocal26 == 2 && !nLocal5)
        {
            continue;
        }
        Object_1418B5580_12* pLocal27 = (Object_1418B5580_12*)(&tLocal28.a00[nLocal9]);
        short nLocal29 = (short)pLocal11->n1EC;
#line 716 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(bcIsFinite3(pLocal11->nC0) && bcIsNormalized3(pLocal11->nC0), "bcIsFinite3(c->normal) && bcIsNormalized3(c->normal)");
        pLocal27->nC0 = pLocal11->nC0;
        pLocal27->nD0 = pLocal11->nF0;
        pLocal27->nE0 = pLocal11->p1D0->nD0;
        pLocal27->n100 = (unsigned short)nLocal29;
        pLocal27->nF6 = nLocal6;
        pLocal27->nF0 = nLocal12;
        pLocal27->nF4 = pLocal15->n90;
        pLocal27->nFE = nLocal6;
        pLocal27->nF8 = nLocal13;
        pLocal27->nFC = pLocal17->n90;
        float fLocal30 = 0.0f;
        int nLocal31 = 0;
        for (; nLocal31 < nLocal29; ++nLocal31)
        {
            Object_1418B5580_18* pLocal32 = (Object_1418B5580_18*)((Object_1418B5580_14*)(&((Object_1418B5580_15*)pArg1->p30)[pLocal11->n1E8].n00) + nLocal31);
            Object_1418B5580_21* pLocal33 = (Object_1418B5580_21*)(&((Object_1418B5580_16*)pLocal11->p1D0)->a00[nLocal31]);
            float fLocal34 = bcGetY(pLocal32->n50);
            fLocal30 = ((Object_1418B5580_19*)sub_00000001405EDAB0(&fLocal30, &fLocal34))->f00;
            ((Object_1418B5580_20*)pLocal27)[nLocal31].n00 = pLocal33->n00;
            ((Object_1418B5580_20*)pLocal27)[nLocal31].f18 = bcGetW(pLocal32->n40);
            __m128 nLocal35 = sub_00000001414E7560(pLocal32->n50);
            ((Object_1418B5580_20*)pLocal27)[nLocal31].n24 = (unsigned char)dmGTZ(nLocal35);
            ((Object_1418B5580_20*)pLocal27)[nLocal31].f10 = fLocal34;
            ((Object_1418B5580_20*)pLocal27)[nLocal31].f14 = bcGetZ(pLocal32->n50);
            ((Object_1418B5580_20*)pLocal27)[nLocal31].n1C = pLocal33->n14;
            ((Object_1418B5580_20*)pLocal27)[nLocal31].n20 = pLocal33->n20;
            ((Object_1418B5580_20*)pLocal27)[nLocal31].n22 = pLocal11->p1D0->nF4;
            ((Object_1418B5580_20*)pLocal27)[nLocal31].n25 = pLocal33->n12 == 1 ? true : false;
        }
        if (fLocal30 > fLocal2)
        {
            continue;
        }
        ++nLocal9;
        if (nLocal9 == 16)
        {
            ((Interface_1418B5580*)pLocal1)->vf1(&tLocal28, nLocal9);
            nLocal9 = 0;
        }
    }
    if (nLocal9 > 0)
    {
        ((Interface_1418B5580*)pLocal1)->vf1(&tLocal28, nLocal9);
    }
}
