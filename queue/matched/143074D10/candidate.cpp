// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_140508E30;
struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_143074D10;
struct Object_143074D10_1;
struct Object_143074D10_1;
struct Object_143074D10_1;
struct Object_143074D10_1;
struct Object_143074D10_5;
struct Object_143074D10_1;
struct Object_143074D10_1;
struct Object_143074D10_8;
struct Object_143074D10_1;
struct Object_143074D10_1;
struct Object_143074D10_11;
struct Object_143074D10_1;
struct Object_143074D10_13;
struct Object_143074D10_14;
struct Object_143074D10_15;
struct Object_143074D10_15;
struct Object_143074D10_17;
struct Object_143074D10_18;
struct Object_143074D10
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_143074D10_1
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
};
struct alignas(4) Object_143074D10_5
{
    Object_143074D10_5() = default; Object_143074D10_5(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143074D10_5_Local9_0
{
    float f00;   // 0x00
};
struct Object_143074D10_5_Local9_4
{
    float f04;   // 0x00
    float f08;   // 0x04
};
struct Object_143074D10_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_143074D10_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_143074D10_13
{
    float f00;                          // 0x00
};
struct Object_143074D10_14
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143074D10_15
{
    long long _unk0x00[2];
};
struct Object_143074D10_17
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_143074D10_18
{
    long long _unk0x00[8];
};

extern char g_0000000147C77E84[];   // 0x0000000147C77E84
Object_143074D10_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
Object_143074D10_15 sub_0000000140534BF0(void*, float);   // 0x0000000140534BF0
// iblis: differs it hands back a struct
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
Object_143074D10_18 sub_00000001408A73E0(Object_1408A73E0_2*, Object_1408A73E0_1*, Object_1408A73E0*);   // 0x00000001408A73E0
// iblis: differs it hands back a struct
int sub_0000000142D69290(int);   // 0x0000000142D69290
int sub_0000000142D692A0(int, int);   // 0x0000000142D692A0
float sub_0000000142D6F430(float, float);   // 0x0000000142D6F430
float sub_0000000143074CD0(float, float);   // 0x0000000143074CD0

struct Position_143074D10
{
    float fX;                           // 0x00
    float fZ;                           // 0x04
};
// 0x0000000143074D10
void* sub_0000000143074D10(void* pArg1, Object_143074D10* pArg2, int nArg3)
{
    __m128 nLocal1 = pArg2->n30;
    Object_143074D10_1 tLocal2 = sub_000000014046D230(&nLocal1);
    Position_143074D10 tPosition;
    tPosition.fX = tLocal2.f00;
    __m128 nLocal4 = pArg2->n30;
    Object_143074D10_1 tLocal5 = sub_000000014046D230(&nLocal4);
    tPosition.fZ = tLocal5.f08;
    __m128 nLocal7 = pArg2->n00;
    Object_143074D10_1 tLocal8 = sub_000000014046D230(&nLocal7);
    Object_143074D10_5_Local9_4 tLocal9_4;
    tLocal9_4.f04 = tLocal8.f00;
    __m128 nLocal10 = pArg2->n00;
    Object_143074D10_1 tLocal11 = sub_000000014046D230(&nLocal10);
    tLocal9_4.f08 = tLocal11.f08;
    __m128 nLocal12 = pArg2->n00;
    Object_143074D10_1 tLocal13 = sub_000000014046D230(&nLocal12);
    Object_143074D10_8 tLocal14;
    tLocal14.f00 = tLocal13.f00;
    __m128 nLocal15 = pArg2->n00;
    Object_143074D10_1 tLocal16 = sub_000000014046D230(&nLocal15);
    tLocal14.f04 = tLocal16.f08;
    float fLocal17 = sub_0000000140508E30((Object_140508E30*)(&tLocal14));
    __m128 nLocal18 = pArg2->n20;
    Object_143074D10_1 tLocal19 = sub_000000014046D230(&nLocal18);
    Object_143074D10_11 tLocal20;
    tLocal20.f00 = tLocal19.f00;
    __m128 nLocal21 = pArg2->n20;
    Object_143074D10_1 tLocal22 = sub_000000014046D230(&nLocal21);
    tLocal20.f04 = tLocal22.f08;
    float fLocal23 = sub_0000000140508E30((Object_140508E30*)(&tLocal20));
    float fLocal24 = -sub_0000000142D6F430(-tLocal9_4.f08, tLocal9_4.f04);
    if (sub_0000000142D69290(sub_0000000142D692A0(nArg3, 4)))
    {
        float fLocal25 = sub_0000000143074CD0(fLocal17, 10.0f);
        fLocal17 = ((Object_143074D10_13*)sub_0000000140547790((float*)g_0000000147C77E84, &fLocal25))->f00;
        Object_143074D10_5_Local9_0 tLocal9_0;
        tLocal9_0.f00 = sub_0000000143074CD0(fLocal23, 10.0f);
        fLocal23 = ((Object_143074D10_13*)sub_0000000140547790((float*)g_0000000147C77E84, (float*)(&tLocal9_0)))->f00;
    }
    if (sub_0000000142D69290(sub_0000000142D692A0(nArg3, 1)))
    {
        tPosition.fX = sub_0000000143074CD0(tPosition.fX - fLocal17 * 0.5f, 10.0f) + fLocal17 * 0.5f;
        tPosition.fZ = sub_0000000143074CD0(tPosition.fZ - fLocal23 * 0.5f, 10.0f) + fLocal23 * 0.5f;
    }
    if (sub_0000000142D69290(sub_0000000142D692A0(nArg3, 2)))
    {
        fLocal24 = sub_0000000143074CD0(fLocal24, 1.57079637f);
    }
    Object_143074D10_14 tLocal26;
    tLocal26.f00 = fLocal17;
    tLocal26.f04 = 1.0f;
    tLocal26.f08 = fLocal23;
    Object_143074D10_15 tLocal27 = sub_0000000140534BF0((void*)"", fLocal24);
    Object_143074D10_17 tLocal28;
    tLocal28.f00 = tPosition.fX;
    tLocal28.f04 = 0.0f;
    tLocal28.f08 = tPosition.fZ;
    *(Object_143074D10_18*)pArg1 = sub_00000001408A73E0((Object_1408A73E0_2*)(&tLocal28), (Object_1408A73E0_1*)(&tLocal27), (Object_1408A73E0*)(&tLocal26));
    return pArg1;
}
