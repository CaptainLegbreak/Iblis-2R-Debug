// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_141802C90;
struct Object_1418250F0;
struct Object_14183F920;
struct Object_14183F920_1;
struct Object_14183F920_2;
struct Object_14183FA50;
struct Object_14183FA50_2;
struct Object_14183FA50_3;
struct Object_14183FA50_4;
struct Object_14183FEE0;
struct Object_14183FEE0_1;
struct Object_141876F20;
struct Object_141876F20_1;
struct Object_141877D80;
struct Object_141865D40;
struct Object_141865D40_1;
struct Object_141865D40_1;
struct Object_141865D40_3;
struct Object_141865D40_4;
struct Object_141865D40_5;
struct Object_141865D40_6;
struct Object_141865D40_7;
struct Object_141865D40_8;
struct Object_141865D40_9;
struct Object_141865D40_1;
struct Object_141865D40_11;
struct Object_141865D40_12;
struct Object_141865D40_13;
struct Object_141865D40
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    __m128 n90;                         // 0x90
    char _unk0xA0[0x10];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x67];
    int n158;                           // 0x158
    char _unk0x15C[0x8];
    float f164;                         // 0x164
    float f168;                         // 0x168
    char _unk0x16C[0xC];
    float f178;                         // 0x178
    char _unk0x17C[0x4];
    float f180;                         // 0x180
    float f184;                         // 0x184
    float f188;                         // 0x188
    float f18C;                         // 0x18C
    char _unk0x190[0x1C];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x4];
    unsigned char n1B1;                 // 0x1B1
};
struct Object_141865D40_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_141865D40_3
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141865D40_4
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141865D40_5
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
};
struct Object_141865D40_6
{
    __m128 n00;                         // 0x00
};
struct Object_141865D40_7
{
    void* _unk0x00[2];
};
struct Object_141865D40_8
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
};
struct Object_141865D40_9
{
    long long _unk0x00[12];
};
struct Object_141865D40_11
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x51];
    unsigned char n9A;                  // 0x9A
};
struct Object_141865D40_12
{
    float f00;                          // 0x00
};
struct Object_141865D40_13
{
    float f00;                          // 0x00
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
Object_141865D40_1 sub_0000000141802C90(Object_141802C90*);   // 0x0000000141802C90
// iblis: differs it hands back a struct
bool bcIsFinite4(void*);   // 0x00000001418031A0
bool sub_0000000141803290(float);   // 0x0000000141803290
struct Class_141865D40_1418250F0
{
    void* sub_00000001418250F0(int);   // 0x00000001418250F0
};
void* sub_000000014183F920(Object_14183F920*, Object_14183F920_2*, Object_14183F920_1*);   // 0x000000014183F920
void sub_000000014183FA50(Object_14183FA50_2*, Object_14183FA50_3*, Object_14183FA50*, float, Object_14183FA50_4*);   // 0x000000014183FA50
float sub_000000014183FEE0(Object_14183FEE0*, Object_14183FEE0_1*);   // 0x000000014183FEE0
Object_141865D40_1 sub_0000000141873DB0(float, void*);   // 0x0000000141873DB0
// iblis: differs it hands back a struct
void* sub_0000000141876F20(Object_141876F20_1*, Object_141876F20*);   // 0x0000000141876F20
__m128 sub_0000000141877D80(Object_141877D80*);   // 0x0000000141877D80
extern "C" float sqrtf(float);

extern Object_141865D40_1 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141865D40
void sub_0000000141865D40(Object_141865D40* pArg1, Object_141865D40_3* pArg2)
{
    bool valid;
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT_TEXT((!pArg1->n1AC || pArg1->n1AC == 1), "m_bodyType == dm_dynamicBody || m_bodyType == dm_kinematicBody");
    Object_141865D40_1 tLocal1;
    tLocal1 = g_000000014826EF10;
    __m128 nLocal2 = g_0000000145FF4710;
    float fLocal3 = 0.0f;
    int nLocal4 = pArg1->n158;
    void* pLocal5;
    bool valid0;
    for (; nLocal4 != -1; pLocal5 = &pArg2->n628, nLocal4 = ((Object_141865D40_4*)((Class_141865D40_1418250F0*)(pLocal5))->sub_00000001418250F0(nLocal4))->n3C)
    {
        Object_141865D40_5* pLocal7 = (Object_141865D40_5*)((Class_141865D40_1418250F0*)(&pArg2->n628))->sub_00000001418250F0(nLocal4);
        float fLocal8 = !pArg1->n1AC ? pLocal7->f40 : 1.0f;
        valid0 = sub_0000000141803290(fLocal8) && fLocal8 >= 0.0f;
#define valid valid0
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(valid, "valid");
#undef valid
        if (valid0 && fLocal8 > 0.0f)
        {
            float fLocal10 = fLocal8 * sub_000000014183FEE0((Object_14183FEE0*)pLocal7, (Object_14183FEE0_1*)pArg2);
            Object_141865D40_7 tLocal12;
            __m128 nLocal11 = ((Object_141865D40_6*)sub_000000014183F920((Object_14183F920*)pLocal7, (Object_14183F920_2*)(&tLocal12), (Object_14183F920_1*)pArg2))->n00;
            __m128 nLocal13 = sub_0000000141123A60(fLocal10);
            __m128 nLocal14 = nLocal13;
            __m128 nLocal15 = nLocal11;
            __m128 nLocal16 = nLocal14;
            __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
            __m128 nLocal18 = nLocal17;
            sub_0000000141801700((Object_141801700*)(&nLocal2), (Object_141801700_1*)(&nLocal18));
            fLocal3 += fLocal10;
        }
    }
    float fLocal19;
    if (sub_0000000141803290(fLocal3) && fLocal3 > 1.17549435e-35f)
    {
        fLocal19 = 1.0f / fLocal3;
        __m128 nLocal20 = nLocal2;
        __m128 nLocal21 = sub_0000000141123A60(fLocal19);
        __m128 nLocal22 = nLocal21;
        __m128 nLocal23 = nLocal20;
        __m128 nLocal24 = nLocal22;
        __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
        nLocal2 = nLocal25;
    }
    else
    {
        fLocal3 = 0.0f;
        fLocal19 = 0.0f;
        nLocal2 = g_0000000145FF4710;
    }
    int nLocal26 = pArg1->n158;
    void* pLocal27;
    for (; nLocal26 != -1; pLocal27 = &pArg2->n628, nLocal26 = ((Object_141865D40_4*)((Class_141865D40_1418250F0*)(pLocal27))->sub_00000001418250F0(nLocal26))->n3C)
    {
        Object_141865D40_8* pLocal29 = (Object_141865D40_8*)((Class_141865D40_1418250F0*)(&pArg2->n628))->sub_00000001418250F0(nLocal26);
        float fLocal30 = !pArg1->n1AC ? pLocal29->f40 : 1.0f;
        valid = sub_0000000141803290(fLocal30) && fLocal30 >= 0.0f;
#line 372 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(valid, "valid");
        if (valid && fLocal30 > 0.0f)
        {
            __m128 nLocal32 = nLocal2;
            Object_141865D40_9 tLocal33;
            sub_000000014183FA50((Object_14183FA50_2*)pLocal29, (Object_14183FA50_3*)pArg2, (Object_14183FA50*)(&tLocal33), fLocal30, (Object_14183FA50_4*)(&nLocal32));
            sub_0000000141876F20((Object_141876F20_1*)(&tLocal1), (Object_141876F20*)(&tLocal33));
        }
    }
    __m128 nLocal34 = sub_0000000141877D80((Object_141877D80*)(&tLocal1));
    __m128 nLocal35 = nLocal34;
    Object_141865D40_1 tLocal36;
    if (bcIsFinite4(&nLocal35) && bcGetX(nLocal34) > 1.17549435e-35f)
    {
        tLocal1 = sub_0000000141873DB0(pArg1->f178, &tLocal1);
        tLocal36 = sub_0000000141802C90((Object_141802C90*)(&tLocal1));
    }
    else
    {
        tLocal1 = g_000000014826EF10;
        tLocal36 = g_000000014826EF10;
    }
    if (!pArg1->n1AC)
    {
        pArg1->f164 = fLocal3;
        pArg1->f168 = fLocal19;
        *(Object_141865D40_1*)(&pArg1->nB0) = tLocal1;
        *(Object_141865D40_1*)(&pArg1->nF0) = tLocal36;
        pArg1->n1B1 = 0;
        pArg1->f180 = 3.402823466e+38f;
        pArg1->f184 = 0.0f;
        int nLocal37 = pArg1->n158;
        void* pLocal38;
        for (; nLocal37 != -1; pLocal38 = &pArg2->n628, nLocal37 = ((Object_141865D40_4*)((Class_141865D40_1418250F0*)(pLocal38))->sub_00000001418250F0(nLocal37))->n3C)
        {
            Object_141865D40_11* pLocal40 = (Object_141865D40_11*)((Class_141865D40_1418250F0*)(&pArg2->n628))->sub_00000001418250F0(nLocal37);
            if (pLocal40->n9A)
            {
                pArg1->n1B1 = 1;
            }
            pArg1->f180 = ((Object_141865D40_12*)sub_00000001405EDAB0(&pArg1->f180, (float*)(&pLocal40->n44)))->f00;
            pArg1->f184 = ((Object_141865D40_13*)sub_0000000140547790(&pArg1->f184, (float*)(&pLocal40->n48)))->f00;
        }
    }
    else
    {
        pArg1->f164 = 0.0f;
        pArg1->f168 = 0.0f;
        *(Object_141865D40_1*)(&pArg1->nB0) = g_000000014826EF10;
        *(Object_141865D40_1*)(&pArg1->nF0) = g_000000014826EF10;
    }
    __m128 nLocal41 = pArg1->n70;
    __m128 nLocal42 = nLocal2;
    __m128 nLocal43 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal42), (Object_141110BB0_1*)(&nLocal41));
    pArg1->n70 = nLocal2;
    __m128 nLocal44 = nLocal43;
    __m128 nLocal45 = pArg1->n60;
    __m128 nLocal46 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal45), (Object_1414DD6D0_1*)(&nLocal44));
    __m128 nLocal47 = nLocal46;
    sub_0000000141801700((Object_141801700*)(&pArg1->n50), (Object_141801700_1*)(&nLocal47));
    __m128 nLocal48 = nLocal43;
    __m128 nLocal49 = pArg1->n90;
    __m128 nLocal50 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal49), (Object_1414DD6D0_1*)(&nLocal48));
    __m128 nLocal51 = nLocal50;
    sub_0000000141801700((Object_141801700*)(&pArg1->n80), (Object_141801700_1*)(&nLocal51));
    float fLocal52 = bcGetX(tLocal1.n00) + bcGetY(tLocal1.n10) + bcGetZ(tLocal1.n20);
    pArg1->f188 = sqrtf(fLocal19 * fLocal52 * 0.833333313f);
    pArg1->f18C = 1.0f;
}
