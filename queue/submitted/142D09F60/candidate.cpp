// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046CED0_1;
struct Object_1406EA920;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1411179F0;
struct Object_14143FD60;
struct Object_142D3C7D0;
struct Object_142D3C7D0_1;
struct Object_142D09F60;
struct Object_142D09F60;
struct Object_142D09F60_2;
struct Object_142D09F60_3;
struct Object_142D09F60_4;
struct Object_142D09F60_5;
struct Object_142D09F60_6;
struct Object_142D09F60_7;
struct Object_142D09F60_8;
struct Object_142D09F60_9;
struct Object_142D09F60
{
    int _unk0x00[3];
};
struct Object_142D09F60_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D09F60_3
{
    void* _unk0x00[2];
};
struct Object_142D09F60_4
{
    Object_142D09F60_4() = default; Object_142D09F60_4(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14, _unk0x18;
};
struct Object_142D09F60_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_142D09F60_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_142D09F60_7
{
    long long _unk0x00[2];
};
struct Object_142D09F60_8
{
    float f00;                          // 0x00
};
struct Object_142D09F60_9
{
    float f00;                          // 0x00
};

extern char g_0000000149A609B0[];   // 0x0000000149A609B0
// iblis: differs only its bytes are used here
extern float g_0000000149A609BC;   // 0x0000000149A609BC
extern __m128 g_000000014AFCC020;   // 0x000000014AFCC020
float sub_0000000140420FB0(float);   // 0x0000000140420FB0
Object_142D09F60 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
Object_142D09F60 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
void* sub_00000001411179F0(Object_1411179F0*, float);   // 0x00000001411179F0
Object_142D09F60 sub_000000014143FD60(Object_14143FD60*);   // 0x000000014143FD60
// iblis: differs it hands back a struct
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs a struct is passed by value
float sub_00000001419EA980();   // 0x00000001419EA980
void sub_0000000142D34550(void*, void*);   // 0x0000000142D34550
void sub_0000000142D34D60(void*, void*, void*);   // 0x0000000142D34D60
void* sub_0000000142D3C7D0(void**, Object_142D3C7D0*, Object_142D3C7D0_1*);   // 0x0000000142D3C7D0

extern Object_142D09F60 g_00000001479C3DA0;   // 0x00000001479C3DA0

// 0x0000000142D09F60
void sub_0000000142D09F60(Object_142D09F60_2* pArg1, void* pArg2, Object_142D09F60_9* pArg3)
{
    float fLocal1 = sub_00000001419EA980();
    Object_142D09F60 tLocal2;
    tLocal2 = g_00000001479C3DA0;
    float fLocal3 = sub_00000001405EF1F0(pArg1->f00) + sub_00000001405EF1F0(pArg1->f08);
    float fLocal4 = fLocal1 * (0.25f * bcGetX(g_000000014AFCC020));
    fLocal4 += fLocal3 * 6.28318548f;
    float fLocal5 = (sub_00000001405EF1F0(fLocal4) * sub_00000001405EF1F0(fLocal4 * 3.0f) * sub_00000001405EF1F0(fLocal4 * 5.0f) * sub_00000001405EF1F0(fLocal4 * 7.0f) + sub_0000000140420FB0(fLocal4 * 25.0f) * 0.100000001f) * (4.19999981f * g_0000000149A609BC * bcGetY(g_000000014AFCC020));
    float fLocal6 = 0.349999994f * g_0000000149A609BC * bcGetW(g_000000014AFCC020);
    float fLocal7 = fLocal1 * bcGetZ(g_000000014AFCC020);
    Object_142D09F60_3 tLocal8;
    sub_0000000142D34D60(&tLocal8, &fLocal7, &fLocal6);
    Object_142D09F60_4 tLocal9;
    sub_0000000142D34550(&tLocal9, &tLocal8);
    float fLocal10 = 0.800000012f;
    float fLocal11 = 0.600000024f;
    sub_00000001408A61C0((Object_1408A61C0*)(&tLocal2), (Object_1408A61C0_1*)&(const Object_142D09F60&)sub_000000014046CED0((Object_14046CED0_1*)&(const Object_142D09F60&)sub_000000014046CED0((Object_14046CED0_1*)g_0000000149A609B0, fLocal5), fLocal10));
    Object_142D09F60_5 tLocal12;
    tLocal12.f00 = fLocal3;
    tLocal12.f04 = fLocal3;
    tLocal12.f08 = fLocal3;
    Object_142D09F60_6 tLocal13;
    tLocal13.f00 = 0.300000012f;
    tLocal13.f04 = 0.600000024f;
    tLocal13.f08 = 0.899999976f;
    *(Object_142D09F60*)(&tLocal9.n10) = sub_000000014106B7E0(&tLocal13, &tLocal12);
    Object_142D09F60_7 tLocal14;
    sub_00000001408A61C0((Object_1408A61C0*)(&tLocal2), (Object_1408A61C0_1*)&(const Object_142D09F60&)sub_000000014046CED0((Object_14046CED0_1*)sub_0000000142D3C7D0((void**)(&tLocal9), (Object_142D3C7D0*)(&tLocal14), (Object_142D3C7D0_1*)(&tLocal9.n10)), fLocal11));
    float fLocal15 = 1.0f;
    float fLocal16 = 0.100000001f;
    float fLocal17 = pArg1->f04 / 30.0f;
    float fLocal18 = ((Object_142D09F60_8*)sub_00000001404ED230(&fLocal17, &fLocal16, &fLocal15))->f00;
    sub_00000001411179F0((Object_1411179F0*)(&tLocal2), fLocal18);
    pArg3->f00 = sub_00000001406EA920((Object_1406EA920*)(&tLocal2));
    *(Object_142D09F60*)pArg2 = sub_000000014143FD60((Object_14143FD60*)(&tLocal2));
}
