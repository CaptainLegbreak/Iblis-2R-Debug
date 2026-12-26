// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1410CA130;
struct Object_142D58770;
struct Object_142D6BA60;
struct Object_142FF17C0_2;
struct Object_142D59B60;
struct Object_142D59B60_1;
struct Object_142D59B60_2;
struct Object_142D59B60_3;
struct Object_142D59B60_4;
struct Object_142D59B60_5;
struct Object_142D59B60_6;
struct Object_142D59B60_7;
struct Object_142D59B60_8;
struct Object_142D59B60_9;
struct Object_142D59B60_1;
struct Object_142D59B60
{
    long long _unk0x00[16];
};
struct Object_142D59B60_1
{
    long long _unk0x00[8];
};
struct Object_142D59B60_2
{
    long long _unk0x00[50];
};
struct Object_142D59B60_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D59B60_4
{
    __m128 n00;                         // 0x00
};
struct Object_142D59B60_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_142D59B60_6
{
    int _unk0x00[3];
};
struct Object_142D59B60_7
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
};
struct Object_142D59B60_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_142D59B60_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};

extern char g_0000000149A631DD[];   // 0x0000000149A631DD
extern float g_0000000149A635C4;   // 0x0000000149A635C4
extern float g_0000000149A635C8;   // 0x0000000149A635C8
extern unsigned char g_000000014AFEC9C4;   // 0x000000014AFEC9C4
extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D58770(void*, Object_142D58770*);   // 0x0000000142D58770
Object_142D59B60_1 sub_0000000142D58980(void*);   // 0x0000000142D58980
// iblis: differs it hands back a struct
Object_142D59B60_1 sub_0000000142D58E60(void*);   // 0x0000000142D58E60
// iblis: differs it hands back a struct
void* sub_0000000142D6F5C0(void*);   // 0x0000000142D6F5C0
void* sub_0000000142D701B0(void*);   // 0x0000000142D701B0
void* sub_0000000142D707C0(void*);   // 0x0000000142D707C0
bool sub_0000000142FF17C0(Object_142FF17C0_2*, __m128, __m128);   // 0x0000000142FF17C0
// iblis: differs a struct is passed by value

// 0x0000000142D59B60
bool sub_0000000142D59B60(int nArg1, void* pArg2)
{
    unsigned char nLocal1 = 1;
    if (!*(unsigned char*)g_0000000149A631DD)
    {
        return true;
    }
    Object_142D59B60 tLocal2;
    sub_0000000142D58770(&tLocal2, (Object_142D58770*)&(const Object_142D59B60_1&)sub_0000000142D58E60((Object_142D59B60_2*)g_000000014AFF2D10 + nArg1));
    void* pLocal3 = sub_0000000142D707C0(&tLocal2);
    __m128 nLocal4 = bcVecSet(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    __m128 nLocal5 = bcVecSet(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    void* pLocal6 = pLocal3;
    Object_142D59B60_3* pLocal7 = (Object_142D59B60_3*)sub_0000000142D6F5C0(pLocal6);
    void* pLocal8 = sub_0000000142D701B0(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_142D59B60_3*)(&pLocal7->n10))
    {
        Object_142D59B60_4* pLocal9 = (Object_142D59B60_4*)pLocal7;
        float fLocal10 = bcGetY(pLocal9->n00);
        float fLocal11 = bcGetZ(pLocal9->n00);
        float fLocal12 = bcGetX(pLocal9->n00);
        __m128 nLocal13 = bcVecSet(fLocal12, fLocal11, fLocal10, 1.0f);
        __m128 nLocal14 = sub_0000000141123480(nLocal4, nLocal13);
        nLocal4 = nLocal14;
        __m128 nLocal15 = sub_0000000141123440(nLocal5, nLocal13);
        nLocal5 = nLocal15;
    }
    nLocal1 = (unsigned char)sub_0000000142FF17C0((Object_142FF17C0_2*)pArg2, nLocal4, nLocal5);
    if (g_000000014AFEC9C4 && !nLocal1)
    {
        Object_142D59B60_5 tLocal16;
        tLocal16.f00 = -g_0000000149A635C4;
        tLocal16.f04 = 0.0f;
        tLocal16.f08 = -g_0000000149A635C4;
        Object_142D59B60_7 tLocal17;
        *(Object_142D59B60_6*)(&tLocal17) = *(Object_142D59B60_6*)(&tLocal16);
        Object_142D59B60_8 tLocal18;
        tLocal18.f00 = g_0000000149A635C4;
        tLocal18.f04 = g_0000000149A635C8;
        tLocal18.f08 = g_0000000149A635C4;
        *(Object_142D59B60_6*)(&tLocal17.n0C) = *(Object_142D59B60_6*)(&tLocal18);
        Object_142D59B60_9 tLocal19;
        tLocal19.f00 = 1.0f;
        tLocal19.f04 = 0.0f;
        tLocal19.f08 = 0.0f;
        *(Object_142D59B60_6*)(&tLocal17.n18) = *(Object_142D59B60_6*)(&tLocal19);
        Object_142D59B60_1 tLocal20 = sub_0000000142D58980(&tLocal2);
        void* pLocal21 = sub_0000000142B78350();
        sub_00000001410CA130((Object_1410CA130*)pLocal21, &tLocal20, &tLocal17, 0);
    }
    return *(bool*)&nLocal1;
}
