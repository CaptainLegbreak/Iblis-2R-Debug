// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E4AA0;
struct Object_1414E4AA0_5;
struct Object_1414E4AA0_8;
struct Object_1414E75F0;
struct Object_1414E13A0;
struct Object_1414E13A0_1;
struct Object_1414E13A0_2;
struct Object_1414E13A0_2;
struct Object_1414E13A0_2;
struct Object_1414E13A0_2;
struct Object_1414E13A0_2;
struct Object_1414E13A0_2;
struct Object_1414E13A0_2;
struct Object_1414E13A0
{
    float f00;                          // 0x00
};
struct Object_1414E13A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414E13A0_2
{
    long long _unk0x00[6];
};
struct Interface_1414E13A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, float, void*);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*, float, float, void*);
};

float bcAbs(float);   // 0x000000014041B140
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
Object_1414E13A0_2 sub_00000001414E4AA0(Object_1414E4AA0*, Object_1414E4AA0_5*, Object_1414E4AA0_8*, void*);   // 0x00000001414E4AA0
// iblis: differs it hands back a struct
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float acosf(float);

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E13A0
void sub_00000001414E13A0(void* pArg1, void* pArg2, Object_1414E13A0_1* pArg3, float fArg4, double fArg5, float fArg6, void* pArg7)
{
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsDebugDraw.cpp"
    D2_ASSERT_TEXT(fArg4 > 0.0f && *(float*)&*(int*)&fArg5 > 0.0f && fArg6 > 0.0f, "radius1 > 0.0f && radius2 > 0.0f && height > 0.0f");
    if (bcAbs(fArg4 - *(float*)&*(int*)&fArg5) > fArg6)
    {
        ((Interface_1414E13A0*)pArg1)->vf6(pArg2, ((Object_1414E13A0*)sub_0000000140547790(&fArg4, (float*)(&fArg5)))->f00, pArg7);
    }
    if (fArg4 == *(float*)&*(int*)&fArg5)
    {
        ((Interface_1414E13A0*)pArg1)->vf9(pArg2, fArg4, fArg6, pArg7);
    }
    float fLocal1 = bcAbs(fArg4 - *(float*)&*(int*)&fArg5) / fArg6;
    float fLocal2 = acosf(fLocal1);
    float fLocal3 = sinf(fLocal2);
    float fLocal4;
    float fLocal5;
    float fLocal6;
    if (*(float*)&*(int*)&fArg5 > fArg4)
    {
        fLocal4 = fLocal2;
        fLocal5 = 3.14159274f - fLocal2;
        fLocal6 = -1.0f;
    }
    else
    {
        fLocal4 = 3.14159274f - fLocal2;
        fLocal5 = fLocal2;
        fLocal6 = 1.0f;
    }
    int nLocal7 = 32;
    float fLocal8 = 0.5f * fArg6;
    float fLocal9 = 6.28318548f / (float)nLocal7;
    float fLocal10 = sinf(fLocal9);
    float fLocal11 = cosf(fLocal9);
    float fLocal12;
    float fLocal13;
    if (fArg4 > *(float*)&*(int*)&fArg5)
    {
        fLocal12 = -fLocal8 + fArg4 * fLocal1;
        fLocal13 = fLocal8 + *(float*)&*(int*)&fArg5 * fLocal1;
    }
    else
    {
        fLocal12 = -fLocal8 - fArg4 * fLocal1;
        fLocal13 = fLocal8 - *(float*)&*(int*)&fArg5 * fLocal1;
    }
    float fLocal14 = fLocal3;
    float fLocal15 = 0.0f;
    __m128 nLocal16 = bcVecSet(fLocal14 * fArg4, fLocal12, fLocal15 * fArg4, 0.0f);
    __m128 nLocal17 = sub_00000001414DCC20(pArg3->n00, nLocal16);
    __m128 nLocal18 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal17);
    __m128 nLocal19 = bcVecSet(fLocal14 * *(float*)&*(int*)&fArg5, fLocal13, fLocal15 * *(float*)&*(int*)&fArg5, 0.0f);
    __m128 nLocal20 = sub_00000001414DCC20(pArg3->n00, nLocal19);
    __m128 nLocal21 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal20);
    int nLocal22 = 0;
    for (; nLocal22 <= nLocal7; ++nLocal22)
    {
        float fLocal23 = fLocal11 * fLocal14 - fLocal10 * fLocal15;
        float fLocal24 = fLocal10 * fLocal14 + fLocal11 * fLocal15;
        fLocal14 = fLocal23;
        fLocal15 = fLocal24;
        __m128 nLocal25 = bcVecSet(fLocal14 * fArg4, fLocal12, fLocal15 * fArg4, 0.0f);
        __m128 nLocal26 = sub_00000001414DCC20(pArg3->n00, nLocal25);
        __m128 nLocal27 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal26);
        __m128 nLocal28 = bcVecSet(fLocal14 * *(float*)&*(int*)&fArg5, fLocal13, fLocal15 * *(float*)&*(int*)&fArg5, 0.0f);
        __m128 nLocal29 = sub_00000001414DCC20(pArg3->n00, nLocal28);
        __m128 nLocal30 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal29);
        __m128 nLocal31 = nLocal27;
        __m128 nLocal32 = nLocal21;
        __m128 nLocal33 = nLocal18;
        Object_1414E13A0_2 tLocal34 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal33), (Object_1414E4AA0_5*)(&nLocal32), (Object_1414E4AA0_8*)(&nLocal31), pArg7);
        void* pLocal35 = sub_0000000142B78350();
        sub_00000001414E6780(pLocal35, g_000000014826EF50, &tLocal34, 0);
        __m128 nLocal36 = nLocal30;
        __m128 nLocal37 = nLocal21;
        __m128 nLocal38 = nLocal27;
        Object_1414E13A0_2 tLocal39 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal38), (Object_1414E4AA0_5*)(&nLocal37), (Object_1414E4AA0_8*)(&nLocal36), pArg7);
        void* pLocal40 = sub_0000000142B78350();
        sub_00000001414E6780(pLocal40, g_000000014826EF50, &tLocal39, 0);
        nLocal18 = nLocal27;
        nLocal21 = nLocal30;
    }
    float fLocal41 = fLocal3;
    float fLocal42 = fLocal6 * fLocal1;
    int nLocal43 = (int)(fLocal4 / fLocal9);
    float fLocal44 = fLocal4 - (float)nLocal43 * fLocal9;
    float fLocal45 = sinf(fLocal44);
    float fLocal46 = cosf(fLocal44);
    int nLocal47 = 0;
    for (; nLocal47 < nLocal43 + 1; ++nLocal47)
    {
        float fLocal48;
        float fLocal49;
        if (!nLocal47)
        {
            fLocal48 = fLocal46 * fLocal41 + fLocal45 * fLocal42;
            fLocal49 = -fLocal45 * fLocal41 + fLocal46 * fLocal42;
        }
        else
        {
            fLocal48 = fLocal11 * fLocal41 + fLocal10 * fLocal42;
            fLocal49 = -fLocal10 * fLocal41 + fLocal11 * fLocal42;
        }
        fLocal14 = fLocal41;
        float fLocal50 = fLocal42;
        fLocal15 = 0.0f;
        float fLocal51 = fLocal48;
        float fLocal52 = fLocal49;
        float fLocal53 = 0.0f;
        __m128 nLocal54 = bcVecSet(fLocal14 * fArg4, -fLocal8 + fLocal50 * fArg4, fLocal15 * fArg4, 0.0f);
        __m128 nLocal55 = sub_00000001414DCC20(pArg3->n00, nLocal54);
        __m128 nLocal56 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal55);
        nLocal18 = nLocal56;
        __m128 nLocal57 = bcVecSet(fLocal51 * fArg4, -fLocal8 + fLocal52 * fArg4, fLocal53 * fArg4, 0.0f);
        __m128 nLocal58 = sub_00000001414DCC20(pArg3->n00, nLocal57);
        __m128 nLocal59 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal58);
        nLocal21 = nLocal59;
        int nLocal60 = 0;
        for (; nLocal60 <= nLocal7; ++nLocal60)
        {
            if (nLocal47 == nLocal43)
            {
                fLocal53 = 0.0f;
                fLocal51 = fLocal53;
            }
            float fLocal61 = fLocal11 * fLocal14 + fLocal10 * fLocal15;
            fLocal15 = -fLocal10 * fLocal14 + fLocal11 * fLocal15;
            fLocal14 = fLocal61;
            fLocal61 = fLocal11 * fLocal51 + fLocal10 * fLocal53;
            fLocal53 = -fLocal10 * fLocal51 + fLocal11 * fLocal53;
            fLocal51 = fLocal61;
            __m128 nLocal62 = bcVecSet(fLocal14 * fArg4, -fLocal8 + fLocal50 * fArg4, fLocal15 * fArg4, 0.0f);
            __m128 nLocal63 = sub_00000001414DCC20(pArg3->n00, nLocal62);
            __m128 nLocal64 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal63);
            __m128 nLocal65 = bcVecSet(fLocal51 * fArg4, -fLocal8 + fLocal52 * fArg4, fLocal53 * fArg4, 0.0f);
            __m128 nLocal66 = sub_00000001414DCC20(pArg3->n00, nLocal65);
            __m128 nLocal67 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal66);
            __m128 nLocal68 = nLocal64;
            __m128 nLocal69 = nLocal21;
            __m128 nLocal70 = nLocal18;
            Object_1414E13A0_2 tLocal71 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal70), (Object_1414E4AA0_5*)(&nLocal69), (Object_1414E4AA0_8*)(&nLocal68), pArg7);
            void* pLocal72 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal72, g_000000014826EF50, &tLocal71, 0);
            __m128 nLocal73 = nLocal67;
            __m128 nLocal74 = nLocal21;
            __m128 nLocal75 = nLocal64;
            Object_1414E13A0_2 tLocal76 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal75), (Object_1414E4AA0_5*)(&nLocal74), (Object_1414E4AA0_8*)(&nLocal73), pArg7);
            void* pLocal77 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal77, g_000000014826EF50, &tLocal76, 0);
            nLocal18 = nLocal64;
            nLocal21 = nLocal67;
        }
        fLocal41 = fLocal48;
        fLocal42 = fLocal49;
    }
    fLocal41 = fLocal3;
    fLocal42 = fLocal6 * fLocal1;
    int nLocal78 = (int)(fLocal5 / fLocal9);
    float fLocal79 = fLocal5 - (float)nLocal78 * fLocal9;
    float fLocal80 = sinf(fLocal79);
    float fLocal81 = cosf(fLocal79);
    int nLocal82 = 0;
    for (; nLocal82 < nLocal78 + 1; ++nLocal82)
    {
        float fLocal83;
        float fLocal84;
        if (!nLocal82)
        {
            fLocal83 = fLocal81 * fLocal41 - fLocal80 * fLocal42;
            fLocal84 = fLocal80 * fLocal41 + fLocal81 * fLocal42;
        }
        else
        {
            fLocal83 = fLocal11 * fLocal41 - fLocal10 * fLocal42;
            fLocal84 = fLocal10 * fLocal41 + fLocal11 * fLocal42;
        }
        fLocal14 = fLocal41;
        float fLocal85 = fLocal42;
        fLocal15 = 0.0f;
        float fLocal86 = fLocal83;
        float fLocal87 = fLocal84;
        float fLocal88 = 0.0f;
        __m128 nLocal89 = bcVecSet(fLocal86 * *(float*)&*(int*)&fArg5, fLocal8 + fLocal87 * *(float*)&*(int*)&fArg5, fLocal88 * *(float*)&*(int*)&fArg5, 0.0f);
        __m128 nLocal90 = sub_00000001414DCC20(pArg3->n00, nLocal89);
        __m128 nLocal91 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal90);
        nLocal18 = nLocal91;
        __m128 nLocal92 = bcVecSet(fLocal14 * *(float*)&*(int*)&fArg5, fLocal8 + fLocal85 * *(float*)&*(int*)&fArg5, fLocal15 * *(float*)&*(int*)&fArg5, 0.0f);
        __m128 nLocal93 = sub_00000001414DCC20(pArg3->n00, nLocal92);
        __m128 nLocal94 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal93);
        nLocal21 = nLocal94;
        int nLocal95 = 0;
        for (; nLocal95 <= nLocal7; ++nLocal95)
        {
            if (nLocal82 == nLocal78)
            {
                fLocal88 = 0.0f;
                fLocal86 = fLocal88;
            }
            float fLocal96 = fLocal11 * fLocal14 + fLocal10 * fLocal15;
            fLocal15 = -fLocal10 * fLocal14 + fLocal11 * fLocal15;
            fLocal14 = fLocal96;
            fLocal96 = fLocal11 * fLocal86 + fLocal10 * fLocal88;
            fLocal88 = -fLocal10 * fLocal86 + fLocal11 * fLocal88;
            fLocal86 = fLocal96;
            __m128 nLocal97 = bcVecSet(fLocal86 * *(float*)&*(int*)&fArg5, fLocal8 + fLocal87 * *(float*)&*(int*)&fArg5, fLocal88 * *(float*)&*(int*)&fArg5, 0.0f);
            __m128 nLocal98 = sub_00000001414DCC20(pArg3->n00, nLocal97);
            __m128 nLocal99 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal98);
            __m128 nLocal100 = bcVecSet(fLocal14 * *(float*)&*(int*)&fArg5, fLocal8 + fLocal85 * *(float*)&*(int*)&fArg5, fLocal15 * *(float*)&*(int*)&fArg5, 0.0f);
            __m128 nLocal101 = sub_00000001414DCC20(pArg3->n00, nLocal100);
            __m128 nLocal102 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal101);
            __m128 nLocal103 = nLocal99;
            __m128 nLocal104 = nLocal21;
            __m128 nLocal105 = nLocal18;
            Object_1414E13A0_2 tLocal106 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal105), (Object_1414E4AA0_5*)(&nLocal104), (Object_1414E4AA0_8*)(&nLocal103), pArg7);
            void* pLocal107 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal107, g_000000014826EF50, &tLocal106, 0);
            __m128 nLocal108 = nLocal102;
            __m128 nLocal109 = nLocal21;
            __m128 nLocal110 = nLocal99;
            Object_1414E13A0_2 tLocal111 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal110), (Object_1414E4AA0_5*)(&nLocal109), (Object_1414E4AA0_8*)(&nLocal108), pArg7);
            void* pLocal112 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal112, g_000000014826EF50, &tLocal111, 0);
            nLocal18 = nLocal99;
            nLocal21 = nLocal102;
        }
        fLocal41 = fLocal83;
        fLocal42 = fLocal84;
    }
}
