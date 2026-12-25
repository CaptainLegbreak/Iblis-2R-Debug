// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141837540_1;
struct Object_141837540_3;
struct Object_14195E660;
struct Object_14195E660_1;
struct Object_14195EE10;
struct Object_14195EE10_1;
struct Object_1419607B0;
struct Object_14195C3B0;
struct Object_14195C3B0_1;
struct Object_14195C3B0_2;
struct Object_14195C3B0_3;
struct Object_14195C3B0_2;
struct Object_14195C3B0_5;
struct Object_14195C3B0_2;
struct Object_14195C3B0_7;
struct Object_14195C3B0_8;
struct Object_14195C3B0_9;
struct Object_14195C3B0_10;
struct Object_14195C3B0
{
    char _unk0x00[0xF6];
    short nF6;                          // 0xF6
};
struct Object_14195C3B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x3];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    __m128 nC0;                         // 0xC0
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3];
    unsigned char nD4;                  // 0xD4
    char _unk0xD5[0x3];
    unsigned int nD8;                   // 0xD8
};
struct Object_14195C3B0_2
{
    long long _unk0x00[8];
};
struct Object_14195C3B0_3
{
    void* _unk0x00[8];
};
struct Object_14195C3B0_5
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    __m128 n60;                         // 0x60
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                  // 0x74
    char _unk0x75[0xB];
    __m128 n80;                         // 0x80
    char _unk0x90[0x10];
    __m128 nA0;                         // 0xA0
    char _unk0xB0[0x10];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x10];
};
struct Object_14195C3B0_7
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};
struct Object_14195C3B0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_14195C3B0_9
{
    long long _unk0x00[4];
};
struct Object_14195C3B0_10
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x14];
};

extern __m128 g_00000001460048E0;   // 0x00000001460048E0
extern __m128 g_0000000146004980;   // 0x0000000146004980
extern __m128 g_00000001460049B0;   // 0x00000001460049B0
extern int g_000000014ADD9B74;   // 0x000000014ADD9B74
extern int g_000000014ADD9B78;   // 0x000000014ADD9B78
extern int g_000000014ADD9B7C;   // 0x000000014ADD9B7C
float bcAbs(float);   // 0x000000014041B140
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void* sub_0000000141803090(void*, void*);   // 0x0000000141803090
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmGTZ(void*);   // 0x00000001418046C0
int sub_000000014182FF60(char*);   // 0x000000014182FF60
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
bool sub_000000014195D070(void*, void*);   // 0x000000014195D070
void sub_000000014195E410(void*, void*, int);   // 0x000000014195E410
void sub_000000014195E660(Object_14195E660*, Object_14195E660_1*, int);   // 0x000000014195E660
void sub_000000014195E8B0(void*, void*, void*);   // 0x000000014195E8B0
bool sub_000000014195EE10(Object_14195EE10*, Object_14195EE10_1*);   // 0x000000014195EE10
void sub_000000014195FBC0(void*, void*, void*);   // 0x000000014195FBC0
void sub_000000014195FD10(void*, void*, void*);   // 0x000000014195FD10
void sub_000000014195FFC0(void*, void*, void*, unsigned char);   // 0x000000014195FFC0
void sub_00000001419607B0(void*, void*, Object_1419607B0*);   // 0x00000001419607B0
void sub_0000000141962140(void*);   // 0x0000000141962140
void sub_00000001419625C0(void*);   // 0x00000001419625C0

// 0x000000014195C3B0
void sub_000000014195C3B0(Object_14195C3B0_1* pArg1, Object_14195C3B0* pArg2, Object_14195C3B0_7* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    ++g_000000014ADD9B74;
    pArg2->nF6 = 0;
    pArg1->p80 = pArg4;
    pArg1->p88 = pArg5;
    __m128 nLocal1 = sub_0000000141123A60(0.0656167939f);
    pArg1->n90 = nLocal1;
    Object_14195C3B0_3 tLocal2;
    Object_14195C3B0_2 tLocal3;
    tLocal3 = *(Object_14195C3B0_2*)sub_0000000141837540((Object_141837540_3*)(&tLocal2), (Object_141837540_1*)pArg6);
    *(Object_14195C3B0_2*)pArg1 = tLocal3;
    Object_14195C3B0_5 tLocal4;
    Object_14195C3B0_2 tLocal5;
    tLocal5 = *(Object_14195C3B0_2*)sub_0000000141803090(&tLocal4, &pArg1->n00);
    *(Object_14195C3B0_2*)(&pArg1->n40) = tLocal5;
    if (pArg3->n06 == 1)
    {
        int nLocal6 = pArg3->n04;
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
        D2_ASSERT_TEXT(nLocal6 < sub_000000014182FF60((char*)pArg4), "faceA < polytopeA->GetFaceCount()");
        sub_0000000141962140(&tLocal4.n80);
        sub_000000014195E410(pArg1, &tLocal4.n80, nLocal6);
        __m128 nLocal7 = tLocal4.n80;
        if (dmGTZ(&nLocal7))
        {
            ++g_000000014ADD9B7C;
            return;
        }
        __m128 nLocal8 = tLocal4.n80;
        if (0.0164041985f > bcAbs(bcGetX(&nLocal8) - pArg3->f00))
        {
            ++g_000000014ADD9B78;
            sub_000000014195FBC0(pArg1, pArg2, &tLocal4.n80);
            if (pArg2->nF6 > 0)
            {
                return;
            }
        }
    }
    else
    {
        if (pArg3->n06 == 2)
        {
            int nLocal9 = pArg3->n05;
#line 811 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
            D2_ASSERT_TEXT(nLocal9 < sub_000000014182FF60((char*)pArg5), "faceB < polytopeB->GetFaceCount()");
            sub_0000000141962140(&tLocal4.nA0);
            sub_000000014195E660((Object_14195E660*)pArg1, (Object_14195E660_1*)(&tLocal4.nA0), nLocal9);
            __m128 nLocal10 = tLocal4.nA0;
            if (dmGTZ(&nLocal10))
            {
                ++g_000000014ADD9B7C;
                return;
            }
            __m128 nLocal11 = tLocal4.nA0;
            if (0.0164041985f > bcAbs(bcGetX(&nLocal11) - pArg3->f00))
            {
                ++g_000000014ADD9B78;
                sub_000000014195FD10(pArg1, pArg2, &tLocal4.nA0);
                if (pArg2->nF6 > 0)
                {
                    return;
                }
            }
        }
        else
        {
            if (pArg3->n06 == 3)
            {
                int nLocal12 = pArg3->n04;
                int nLocal13 = pArg3->n05;
                Object_14195C3B0_8 tLocal14;
                tLocal14.n00 = nLocal12;
                tLocal14.n04 = nLocal13;
                unsigned char nLocal15 = (unsigned char)sub_000000014195EE10((Object_14195EE10*)pArg1, (Object_14195EE10_1*)(&tLocal14));
                if (nLocal15)
                {
                    sub_0000000141962140(&tLocal4.nC0);
                    sub_000000014195E8B0(pArg1, &tLocal4.nC0, &tLocal14);
                    __m128 nLocal16 = tLocal4.nC0;
                    if (dmGTZ(&nLocal16))
                    {
                        ++g_000000014ADD9B7C;
                        return;
                    }
                    __m128 nLocal17 = tLocal4.nC0;
                    if (0.0164041985f > bcAbs(bcGetX(&nLocal17) - pArg3->f00))
                    {
                        ++g_000000014ADD9B78;
                        sub_000000014195FFC0(pArg1, pArg2, &tLocal4.nC0, 1);
                        if (pArg2->nF6 > 0)
                        {
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_00000001419625C0(&pArg1->nA0);
    sub_00000001419625C0(&pArg1->nC0);
    __m128 nLocal18 = sub_0000000141123A60(0.980000019f);
    __m128 nLocal19 = sub_0000000141123A60(0.899999976f);
    __m128 nLocal20 = g_00000001460049B0;
    __m128 nLocal21 = g_0000000146004980;
    __m128 nLocal22 = sub_00000001414DCC20(&nLocal21, &nLocal20);
    int nLocal23 = 0;
    for (; nLocal23 < sub_000000014182FF60((char*)pArg1->p80); ++nLocal23)
    {
        int nLocal24 = nLocal23;
        sub_0000000141962140(&tLocal4.n40);
        sub_000000014195E410(pArg1, &tLocal4.n40, nLocal24);
        __m128 nLocal25 = tLocal4.n40;
        if (dmGTZ(&nLocal25))
        {
            pArg3->n06 = 1;
            __m128 nLocal26 = tLocal4.n40;
            pArg3->f00 = bcGetX(&nLocal26);
            pArg3->n04 = tLocal4.n50;
            pArg3->n05 = tLocal4.n54;
            return;
        }
        __m128 nLocal27 = pArg1->nA0;
        __m128 nLocal28 = tLocal4.n40;
        if (dmGT(&nLocal28, &nLocal27))
        {
            *(Object_14195C3B0_9*)(&pArg1->nA0) = *(Object_14195C3B0_9*)(&tLocal4.n40);
        }
    }
    int nLocal29 = 0;
    for (; nLocal29 < sub_000000014182FF60((char*)pArg1->p88); ++nLocal29)
    {
        int nLocal30 = nLocal29;
        sub_0000000141962140(&tLocal4.n60);
        sub_000000014195E660((Object_14195E660*)pArg1, (Object_14195E660_1*)(&tLocal4.n60), nLocal30);
        __m128 nLocal31 = tLocal4.n60;
        if (dmGTZ(&nLocal31))
        {
            pArg3->n06 = 2;
            __m128 nLocal32 = tLocal4.n60;
            pArg3->f00 = bcGetX(&nLocal32);
            pArg3->n04 = tLocal4.n70;
            pArg3->n05 = tLocal4.n74;
            return;
        }
        __m128 nLocal33 = pArg1->nA0;
        __m128 nLocal34 = nLocal18;
        __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
        __m128 nLocal36 = nLocal22;
        __m128 nLocal37 = nLocal35;
        __m128 nLocal38 = sub_0000000141110BF0(&nLocal37, &nLocal36);
        __m128 nLocal39 = nLocal38;
        __m128 nLocal40 = tLocal4.n60;
        if (dmGT(&nLocal40, &nLocal39))
        {
            *(Object_14195C3B0_9*)(&pArg1->nA0) = *(Object_14195C3B0_9*)(&tLocal4.n60);
        }
    }
    if (!sub_000000014195D070(pArg1, pArg3))
    {
        return;
    }
    sub_00000001419607B0(pArg1, pArg2, (Object_1419607B0*)(&pArg1->nA0));
    __m128 nLocal41 = g_00000001460048E0;
    int nLocal42 = 0;
    for (; nLocal42 < pArg2->nF6; ++nLocal42)
    {
        __m128 nLocal43 = sub_0000000141123A60(((Object_14195C3B0_10*)pArg2)[nLocal42].f18);
        __m128 nLocal44 = nLocal43;
        __m128 nLocal45 = nLocal41;
        __m128 nLocal46 = sub_0000000141123480(&nLocal45, &nLocal44);
        nLocal41 = nLocal46;
    }
    bool nLocal47 = pArg1->nD8 == 3;
    __m128 nLocal48 = pArg1->nA0;
    __m128 nLocal49 = nLocal19;
    __m128 nLocal50 = sub_00000001414DCC20(&nLocal49, &nLocal48);
    __m128 nLocal51 = nLocal22;
    __m128 nLocal52 = nLocal50;
    __m128 nLocal53 = sub_0000000141110BF0(&nLocal52, &nLocal51);
    __m128 nLocal54 = nLocal53;
    __m128 nLocal55 = pArg1->nC0;
    unsigned char nLocal56 = (unsigned char)dmGT(&nLocal55, &nLocal54);
    __m128 nLocal57 = nLocal41;
    __m128 nLocal58 = nLocal19;
    __m128 nLocal59 = sub_00000001414DCC20(&nLocal58, &nLocal57);
    __m128 nLocal60 = nLocal22;
    __m128 nLocal61 = nLocal59;
    __m128 nLocal62 = sub_0000000141110BF0(&nLocal61, &nLocal60);
    __m128 nLocal63 = nLocal62;
    __m128 nLocal64 = pArg1->nC0;
    unsigned char nLocal65 = (unsigned char)dmGT(&nLocal64, &nLocal63);
    if (nLocal47 && ((pArg2->nF6 < 2 && nLocal56) || nLocal65))
    {
        pArg2->nF6 = 0;
        sub_00000001419607B0(pArg1, pArg2, (Object_1419607B0*)(&pArg1->nC0));
        __m128 nLocal66 = pArg1->nC0;
        pArg3->f00 = bcGetX(&nLocal66);
        pArg3->n06 = *(unsigned char*)((char*)pArg1 + 216);
        pArg3->n04 = pArg1->nD0;
        pArg3->n05 = pArg1->nD4;
        return;
    }
    __m128 nLocal67 = pArg1->nA0;
    pArg3->f00 = bcGetX(&nLocal67);
    pArg3->n06 = pArg1->nB8;
    pArg3->n04 = pArg1->nB0;
    pArg3->n05 = pArg1->nB4;
}
