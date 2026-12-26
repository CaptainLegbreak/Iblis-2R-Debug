// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// A check whose report gets a message and the variables it speaks of.


struct D2Record141374A40Strc;
struct Element_142F9ECE0;
struct Element_142F9ED40;
struct Element_142F9EDB0;
struct Object_141027E40_1;
struct Object_1410CA130;
struct Object_141108F50;
struct Object_141123AD0_1;
struct Object_142CC4C80;
struct Object_142F4B570;
struct Object_142F7C770;
struct Object_142F7C770_1;
struct Object_142F8D170;
struct Object_142FA0830;
struct Object_142FF1720;
struct Object_142FF17C0_2;
struct Object_14379A730;
struct Object_14379A730_1;
struct Object_14379A730_2;
struct Object_142F753A0;
struct Object_142F753A0_1;
struct Object_142F753A0_2;
struct Object_142F753A0_3;
struct Object_142F753A0_4;
struct Object_142F753A0_5;
struct Object_142F753A0_6;
struct Object_142F753A0_7;
struct Object_142F753A0_8;
struct Object_142F753A0_8;
struct Object_142F753A0_10;
struct Object_142F753A0_11;
struct Object_142F753A0_11;
struct Object_142F753A0_13;
struct Object_142F753A0_14;
struct Object_142F753A0_15;
struct Object_142F753A0_16;
struct Object_142F753A0_17;
struct Object_142F753A0_18;
struct Object_142F753A0_11;
struct Object_142F753A0_20;
struct Object_142F753A0_11;
struct Object_142F753A0_22;
struct Object_142F753A0_23;
struct Object_142F753A0_24;
struct Object_142F753A0_25;
struct Object_142F753A0_26;
struct Object_142F753A0_27;
struct Object_142F753A0_28;
struct Object_142F753A0_29;
struct Object_142F753A0_30;
struct Object_142F753A0_31;
struct Object_142F753A0_32;
struct Object_142F753A0
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x8];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x17];
    int n44;                            // 0x44
};
struct Object_142F753A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_142F753A0_2
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xB];
    int nDC;                            // 0xDC
    float fE0;                          // 0xE0
    float fE4;                          // 0xE4
    char _unk0xE8[0x8];
};
struct Object_142F753A0_3
{
    Object_142F753A0_3() = default; Object_142F753A0_3(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142F753A0_4
{
    Object_142F753A0_4() = default; Object_142F753A0_4(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142F753A0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142F753A0_6
{
    __m128 n00;                         // 0x00
};
struct Object_142F753A0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x4BF];
    int n4D0;                           // 0x4D0
    char _unk0x4D4[0x7C4];
    unsigned char nC98;                 // 0xC98
    char _unk0xC99[0x17];
    unsigned char nCB0;                 // 0xCB0
    char _unk0xCB1[0x1F];
    unsigned char nCD0;                 // 0xCD0
    char _unk0xCD1[0x12F];
    int nE00;                           // 0xE00
};
struct Object_142F753A0_8
{
    int _unk0x00[3];
};
struct alignas(4) Object_142F753A0_10
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
};
struct Object_142F753A0_11
{
    long long _unk0x00[8];
};
struct Object_142F753A0_13
{
    void* _unk0x00[3];
};
struct Object_142F753A0_14
{
    void* _unk0x00[3];
};
struct Object_142F753A0_15
{
    int n00;                            // 0x00
};
struct Object_142F753A0_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x3F];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                 // 0x118
};
struct Object_142F753A0_17
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142F753A0_18
{
    void* _unk0x00[8];
};
struct Object_142F753A0_20
{
    void* _unk0x00[8];
};
struct Object_142F753A0_22
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F753A0_23
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_142F753A0_24
{
    void* p00;                          // 0x00
};
struct Object_142F753A0_25
{
    int n00;                            // 0x00
};
struct Object_142F753A0_26
{
    int n00;                            // 0x00
};
struct Object_142F753A0_27
{
    int n00;                            // 0x00
};
struct Object_142F753A0_28
{
    void* p00;                          // 0x00
};
struct Object_142F753A0_29
{
    void* p00;                          // 0x00
};
struct Object_142F753A0_30
{
    Object_142F753A0_30() = default; Object_142F753A0_30(int);
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_142F753A0_31
{
    void* _unk0x00[5];
};
struct Object_142F753A0_32
{
    void* _unk0x00[3];
};

struct Array_142F9ECE0
{
    Element_142F9ECE0& operator[](unsigned long long);   // 0x0000000142F9ECE0
    void* _unk0x00[1];
};
struct Array_142F9EDB0
{
    Element_142F9EDB0& operator[](unsigned long long);   // 0x0000000142F9EDB0
    void* _unk0x00[1];
};
struct Array_142F9ED40
{
    Element_142F9ED40& operator[](unsigned long long);   // 0x0000000142F9ED40
    void* _unk0x00[1];
};
extern __m128 g_0000000147B632C0;   // 0x0000000147B632C0
Object_142F753A0_8 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141027E40(void*, void*, Object_141027E40_1*);   // 0x0000000141027E40
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void sub_00000001410CA2A0(void*, void*, void*, int);   // 0x00000001410CA2A0
void* sub_0000000141108F50(Object_141108F50*);   // 0x0000000141108F50
bool sub_00000001411196D0(void*);   // 0x00000001411196D0
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142CC4C80(Object_142CC4C80*);   // 0x0000000142CC4C80
void Reserve(void*, void*);   // 0x0000000142CF9700
int sub_0000000142E8AEA0(void*);   // 0x0000000142E8AEA0
bool sub_0000000142F4B570(Object_142F4B570*);   // 0x0000000142F4B570
void* sub_0000000142F4C4C0(void*);   // 0x0000000142F4C4C0
void* sub_0000000142F7C770(Object_142F7C770*, Object_142F7C770_1*, void*);   // 0x0000000142F7C770
bool sub_0000000142F843E0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142F843E0
// iblis: differs the variables are handed on by their address
void* sub_0000000142F8D170(Object_142F8D170*, void*, void*);   // 0x0000000142F8D170
void* sub_0000000142F90650(void**, void*, long long);   // 0x0000000142F90650
bool sub_0000000142F9EBE0(void*, void*);   // 0x0000000142F9EBE0
void* sub_0000000142F9F230(void*);   // 0x0000000142F9F230
void* sub_0000000142FA0830(Object_142FA0830*, void*);   // 0x0000000142FA0830
void* sub_0000000142FA0950(void*);   // 0x0000000142FA0950
void* sub_0000000142FA0970(void*);   // 0x0000000142FA0970
void* sub_0000000142FA0AD0(void*, void*);   // 0x0000000142FA0AD0
// iblis: differs the result is used here
void* sub_0000000142FA1A70(void*);   // 0x0000000142FA1A70
void* sub_0000000142FA1AF0(void*, void*);   // 0x0000000142FA1AF0
void* sub_0000000142FA1B60(void*, void*);   // 0x0000000142FA1B60
void sub_0000000142FA2000(void*, void*);   // 0x0000000142FA2000
void sub_0000000142FA22B0(void*, void*, void*);   // 0x0000000142FA22B0
void sub_0000000142FA2C90(void*, void*, void*, void*);   // 0x0000000142FA2C90
float sub_0000000142FA2DA0(float);   // 0x0000000142FA2DA0
void sub_0000000142FF1720(Object_142FF1720*, Object_142FF1720*);   // 0x0000000142FF1720
bool sub_0000000142FF17C0(Object_142FF17C0_2*, __m128, __m128);   // 0x0000000142FF17C0
// iblis: differs a struct is passed by value
Object_142F753A0_11 bcMtx44_RH_View(Object_14379A730_2*, Object_14379A730*, Object_14379A730_1*);   // 0x000000014379A730
// iblis: differs it hands back a struct
Object_142F753A0_11 bcMtx44_RH_Persp(float, float, float, float);   // 0x000000014379AF10
// iblis: differs it hands back a struct
Object_142F753A0_11 sub_000000014379B190(float, float, float);   // 0x000000014379B190
// iblis: differs it hands back a struct

// 0x0000000142F753A0
void sub_0000000142F753A0(Object_142F753A0_7* pArg1, void* pArg2, Object_142F753A0* pArg3, void* pArg4, Object_142F753A0_25* pArg5, Object_142F753A0_15* pArg6, unsigned char nArg7, unsigned char nArg8)
{
    if (sub_0000000142F4B570((Object_142F4B570*)pArg3) && sub_0000000142CC4C80((Object_142CC4C80*)pArg3))
    {
        double fLocal1;
        *(void**)&fLocal1 = sub_0000000142F4C4C0(&pArg3->n2C);
        float fLocal2 = sub_0000000140535100(*(float*)((char*)&fLocal1 + 0));
        float fLocal3 = pArg3->f1C * sub_0000000142FA2DA0(fLocal2 * 0.5f);
        __m128 nLocal4 = g_0000000147B632C0;
        Object_142F753A0_2 tLocal5;
        ((Object_142F753A0_1*)&((Array_142F9ECE0*)(&tLocal5))->operator[](0))->n00 = nLocal4;
        __m128 nLocal6 = bcVecSet(fLocal3, fLocal3, pArg3->f1C, 0.0f);
        ((Object_142F753A0_1*)&((Array_142F9ECE0*)(&tLocal5))->operator[](1))->n00 = nLocal6;
        __m128 nLocal7 = bcVecSet(-fLocal3, fLocal3, pArg3->f1C, 0.0f);
        ((Object_142F753A0_1*)&((Array_142F9ECE0*)(&tLocal5))->operator[](2))->n00 = nLocal7;
        __m128 nLocal8 = bcVecSet(-fLocal3, -fLocal3, pArg3->f1C, 0.0f);
        ((Object_142F753A0_1*)&((Array_142F9ECE0*)(&tLocal5))->operator[](3))->n00 = nLocal8;
        __m128 nLocal9 = bcVecSet(fLocal3, -fLocal3, pArg3->f1C, 0.0f);
        ((Object_142F753A0_1*)&((Array_142F9ECE0*)(&tLocal5))->operator[](4))->n00 = nLocal9;
        Object_142F753A0_3 tLocal10;
        tLocal10.f00 = 3.402823466e+38f;
        tLocal10.f04 = 3.402823466e+38f;
        tLocal10.f08 = 3.402823466e+38f;
        tLocal10.f0C = 3.402823466e+38f;
        Object_142F753A0_4 tLocal11;
        tLocal11.f00 = -3.402823466e+38f;
        tLocal11.f04 = -3.402823466e+38f;
        tLocal11.f08 = -3.402823466e+38f;
        tLocal11.f0C = -3.402823466e+38f;
        void* pLocal12 = &tLocal5;
        Object_142F753A0_5* pLocal13 = (Object_142F753A0_5*)sub_0000000142FA0970(pLocal12);
        void* pLocal14 = sub_0000000142FA1A70(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_142F753A0_5*)(&pLocal13->n10))
        {
            Object_142F753A0_6* pLocal15 = (Object_142F753A0_6*)pLocal13;
            __m128 nLocal16 = pLocal15->n00;
            void* pLocal17 = sub_00000001406E8540((D2Record141374A40Strc*)pArg2);
            __m128 nLocal18 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal17, nLocal16);
            pLocal15->n00 = nLocal18;
            __m128 nLocal19 = sub_0000000141123480(*(__m128*)((char*)&tLocal5 + 0), pLocal15->n00);
            *(__m128*)((char*)&tLocal10 + 0) = nLocal19;
            __m128 nLocal20 = sub_0000000141123440(*(__m128*)((char*)&tLocal5 + 0), pLocal15->n00);
            *(__m128*)((char*)&tLocal11 + 0) = nLocal20;
        }
        unsigned char nLocal21 = (unsigned char)sub_0000000142FF17C0((Object_142FF17C0_2*)pArg4, *(__m128*)((char*)&tLocal5 + 0), *(__m128*)((char*)&tLocal5 + 0));
        unsigned char nLocal22 = pArg1->n4D0 < 4 ? true : false;
        void* pLocal23 = (void*)(long long)(pArg1->n4D0 + 1);
        void* pLocal24 = (void*)4;
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shadow_pass.cpp"
        BC_ASSERT_WITH((!nLocal21 || sub_00000001411196D0(sub_0000000142B78350()) || nLocal22), "casterLimitNotExceeded", "\"Exceeded the number of spot light shadow casters that are supported.  Some spot light shadows will not render.\"", sub_0000000142F843E0, "Exceeded the number of spot light shadow casters that are supported.  Some spot light shadows will not render.", &pLocal23, &pLocal24);
        if (nLocal21 && nLocal22)
        {
            if (pArg1->n00)
            {
                __m128 nLocal25 = *(__m128*)((char*)&tLocal5 + 0);
                Object_142F753A0_8 tLocal26 = sub_000000014046D230(&nLocal25);
                __m128 nLocal27 = *(__m128*)((char*)&tLocal5 + 0);
                Object_142F753A0_10 tLocal28;
                *(Object_142F753A0_8*)(&tLocal28) = sub_000000014046D230(&nLocal27);
                tLocal28.f0C = 1.0f;
                tLocal28.f10 = 0.0f;
                tLocal28.f14 = 0.0f;
                void* pLocal29 = sub_0000000142B78350();
                sub_00000001410CA130((Object_1410CA130*)pLocal29, (void*)"", &tLocal26, 0);
            }
            Object_142F753A0_11 tLocal30 = bcMtx44_RH_Persp(fLocal2, 1.0f, 1.0f, pArg3->f1C);
            void* pLocal31 = &pArg1->nCB0;
            int nLocal32 = sub_0000000142E8AEA0(pArg3);
            Object_142F753A0_13 tLocal33;
            sub_0000000142FA22B0(pLocal31, &tLocal33, &nLocal32);
            void* pLocal34 = &pArg1->nCB0;
            Object_142F753A0_14 tLocal36;
            unsigned char nLocal35 = (unsigned char)sub_0000000142F9EBE0(&tLocal33, sub_0000000142FA1AF0(pLocal34, &tLocal36));
            bool nLocal37 = nLocal35 || (!nArg8 && pArg6->n00 < 1);
            if (nLocal37)
            {
                void* pLocal40;
                if (nLocal35)
                {
                    void* pLocal38 = &pArg1->n10;
                    unsigned long long nLocal39 = (long long)pArg1->n4D0;
                    ++pArg1->n4D0;
                    pLocal40 = &((Array_142F9EDB0*)pLocal38)->operator[](nLocal39);
                }
                else
                {
                    void* pLocal41 = &pArg1->nCD0;
                    unsigned long long nLocal42 = (long long)pArg1->nE00;
                    ++pArg1->nE00;
                    pLocal40 = &((Array_142F9ED40*)pLocal41)->operator[](nLocal42);
                }
                void* pLocal43 = pLocal40;
                Object_142F753A0_16* pLocal44 = (Object_142F753A0_16*)pLocal43;
                void* pLocal45 = &pLocal44->n118;
                Reserve(pLocal45, (void*)2048);
                pLocal44->nC8 = sub_00000001413A2C50(pArg3->n44, 4);
                __m128 nLocal46 = ((Object_142F753A0_17*)sub_00000001406E8540((D2Record141374A40Strc*)pArg2))->n10;
                __m128 nLocal47 = ((Object_142F753A0_17*)sub_00000001406E8540((D2Record141374A40Strc*)pArg2))->n20;
                __m128 nLocal48 = ((Object_142F753A0_17*)sub_00000001406E8540((D2Record141374A40Strc*)pArg2))->n30;
                __m128 nLocal49 = nLocal46;
                __m128 nLocal50 = nLocal47;
                __m128 nLocal51 = nLocal48;
                *(Object_142F753A0_11*)pLocal44 = bcMtx44_RH_View((Object_14379A730_2*)(&nLocal51), (Object_14379A730*)(&nLocal50), (Object_14379A730_1*)(&nLocal49));
                *(Object_142F753A0_11*)(&pLocal44->n40) = sub_000000014379B190(fLocal2, 1.0f, 1.0f);
                Object_142F753A0_11 tLocal53;
                Object_142F753A0_18 tLocal52;
                tLocal53 = *(Object_142F753A0_11*)sub_0000000141027E40(&tLocal52, &pLocal44->n40, (Object_141027E40_1*)(&pLocal44->n00));
                *(Object_142F753A0_11*)(&pLocal44->n80) = tLocal53;
                Object_142F753A0_20 tLocal54;
                Object_142F753A0_11 tLocal55;
                tLocal55 = *(Object_142F753A0_11*)sub_0000000141027E40(&tLocal54, &tLocal30, (Object_141027E40_1*)(&pLocal44->n00));
                void* pLocal56 = &pLocal44->nD0;
                sub_0000000142FF1720((Object_142FF1720*)pLocal56, (Object_142FF1720*)(&tLocal55));
                if (pArg1->n00)
                {
                    sub_0000000141108F50((Object_141108F50*)(&tLocal5.n50));
                    *(Object_142F753A0_11*)(&tLocal5.n50) = *(Object_142F753A0_11*)pLocal44;
                    *(Object_142F753A0_11*)(&tLocal5.n90) = *(Object_142F753A0_11*)(&pLocal44->n40);
                    Object_142F753A0_22 tLocal57;
                    tLocal57.f00 = 0.0f;
                    tLocal57.f04 = 1.0f;
                    tLocal57.f08 = 0.0f;
                    *(Object_142F753A0_8*)(&tLocal5.nD0) = *(Object_142F753A0_8*)(&tLocal57);
                    tLocal5.nDC = 0;
                    tLocal5.fE0 = 1.0f;
                    tLocal5.fE4 = pArg3->f1C;
                    void* pLocal58 = sub_0000000142B78350();
                    sub_00000001410CA2A0(pLocal58, (void*)"", &tLocal5.n50, 0);
                }
                int nLocal59 = 0;
                if (nLocal35)
                {
                    void* pLocal60 = &pArg1->nC98;
                    void* pLocal61 = ((Object_142F753A0_23*)sub_0000000142F9F230(&tLocal33))->p10;
                    void* pLocal62 = pLocal61;
                    void* pLocal63 = &pArg1->nC98;
                    void* pLocal65;
                    void* pLocal64 = ((Object_142F753A0_24*)sub_0000000142FA0AD0(pLocal63, &pLocal65))->p00;
                    void* pLocal66 = pLocal64;
                    sub_0000000142FA2C90(pLocal60, pLocal66, &pArg1->nC98, pLocal62);
                    pLocal44->nC0 = pArg5->n00;
                    pArg3->n20 = pArg5->n00;
                    ++pArg5->n00;
                    pLocal44->nC4 = ((Object_142F753A0_23*)sub_0000000142F9F230(&tLocal33))->n08;
                    return;
                }
                ++pArg6->n00;
                Object_142F753A0_27* pLocal67 = (Object_142F753A0_27*)sub_0000000142FA0950(&pArg1->nC98);
                void* pLocal68 = &pArg1->nCB0;
                nLocal59 = ((Object_142F753A0_26*)sub_0000000142FA0830((Object_142FA0830*)pLocal68, pLocal67))->n00;
                void* pLocal69 = &pArg1->nCB0;
                sub_0000000142FA2000(pLocal69, pLocal67);
                pLocal67->n00 = sub_0000000142E8AEA0(pArg3);
                void* pLocal70 = &pArg1->nC98;
                void* pLocal71 = &pArg1->nC98;
                void* pLocal74;
                void* pLocal73;
                void* pLocal72 = ((Object_142F753A0_28*)sub_0000000142F90650(&pLocal74, ((Object_142F753A0_29*)sub_0000000142FA1B60(pLocal71, &pLocal73))->p00, 1))->p00;
                void* pLocal75 = pLocal72;
                void* pLocal76 = &pArg1->nC98;
                void* pLocal78;
                void* pLocal77 = ((Object_142F753A0_24*)sub_0000000142FA0AD0(pLocal76, &pLocal78))->p00;
                void* pLocal79 = pLocal77;
                sub_0000000142FA2C90(pLocal70, pLocal79, &pArg1->nC98, pLocal75);
                void* pLocal80 = &pArg1->nCB0;
                Object_142F753A0_30 tLocal81;
                tLocal81.n00 = nLocal59;
                void* pLocal82 = &pArg1->nC98;
                sub_0000000142FA0AD0(pLocal82, &tLocal81.n08);
                int nLocal83 = sub_0000000142E8AEA0(pArg3);
                Object_142F753A0_31 tLocal84;
                Object_142F753A0_32 tLocal85;
                sub_0000000142F8D170((Object_142F8D170*)pLocal80, &tLocal84, sub_0000000142F7C770((Object_142F7C770*)(&tLocal85), (Object_142F7C770_1*)(&nLocal83), &tLocal81));
                pLocal44->nC4 = nLocal59;
                pLocal44->n110 = nArg7;
            }
        }
    }
}
