// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142D58980;
struct Object_142D58980_1;
struct Object_142D58980_2;
struct Object_142D58980_3;
struct Object_142D58980_4;
struct Object_142D58980_5;
struct Object_142D58980_6;
struct Object_142D58980_5;
struct Object_142D58980_8;
struct Object_142D58980_5;
struct Object_142D58980
{
    __m128 n00;                         // 0x00
};
struct Object_142D58980_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142D58980_2
{
    __m128 n00;                         // 0x00
};
struct Object_142D58980_3
{
    __m128 n00;                         // 0x00
};
struct Object_142D58980_4
{
    __m128 n00;                         // 0x00
};
struct Object_142D58980_5
{
    long long _unk0x00[8];
};
struct Object_142D58980_6
{
    void* _unk0x00[8];
};
struct Object_142D58980_8
{
    void* _unk0x00[8];
};

extern __m128 g_00000001479CDE80;   // 0x00000001479CDE80
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void* sub_0000000142D6F4C0(void*, void*);   // 0x0000000142D6F4C0
void* sub_0000000142D70750(void*);   // 0x0000000142D70750
void* sub_0000000142D70770(void*);   // 0x0000000142D70770
void* sub_0000000142D70790(void*);   // 0x0000000142D70790
void* sub_0000000142D707A0(void*);   // 0x0000000142D707A0

// 0x0000000142D58980
void* sub_0000000142D58980(void* pArg1, void* pArg2)
{
    __m128 nLocal1 = ((Object_142D58980*)sub_0000000142D70770(pArg2))->n00;
    float fLocal2 = bcGetY(&nLocal1);
    __m128 nLocal3 = ((Object_142D58980*)sub_0000000142D70770(pArg2))->n00;
    float fLocal4 = bcGetX(&nLocal3);
    __m128 nLocal5 = bcVecSet(fLocal4, 0.0f, fLocal2, 0.0f);
    Object_142D58980_1 tLocal6;
    tLocal6.n00 = nLocal5;
    tLocal6.n10 = g_00000001479CDE80;
    __m128 nLocal7 = ((Object_142D58980_2*)sub_0000000142D707A0(pArg2))->n00;
    float fLocal8 = bcGetY(&nLocal7);
    __m128 nLocal9 = ((Object_142D58980_2*)sub_0000000142D707A0(pArg2))->n00;
    float fLocal10 = bcGetX(&nLocal9);
    __m128 nLocal11 = bcVecSet(fLocal10, 0.0f, fLocal8, 0.0f);
    tLocal6.n20 = nLocal11;
    __m128 nLocal12 = ((Object_142D58980_3*)sub_0000000142D70750(pArg2))->n00;
    float fLocal13 = bcGetY(&nLocal12);
    __m128 nLocal14 = ((Object_142D58980_3*)sub_0000000142D70750(pArg2))->n00;
    float fLocal15 = bcGetZ(&nLocal14);
    __m128 nLocal16 = ((Object_142D58980_3*)sub_0000000142D70750(pArg2))->n00;
    float fLocal17 = bcGetX(&nLocal16);
    __m128 nLocal18 = bcVecSet(fLocal17, fLocal15, fLocal13, 1.0f);
    tLocal6.n30 = nLocal18;
    __m128 nLocal19 = ((Object_142D58980_4*)sub_0000000142D70790(pArg2))->n00;
    float fLocal20 = bcGetY(&nLocal19);
    __m128 nLocal21 = ((Object_142D58980_4*)sub_0000000142D70790(pArg2))->n00;
    float fLocal22 = bcGetX(&nLocal21);
    __m128 nLocal23 = bcVecSet(fLocal22, 1.0f, fLocal20, 1.0f);
    __m128 nLocal24 = nLocal23;
    Object_142D58980_6 tLocal25;
    Object_142D58980_5 tLocal26;
    tLocal26 = *(Object_142D58980_5*)sub_0000000142D6F4C0(&tLocal25, &nLocal24);
    Object_142D58980_5 tLocal28;
    Object_142D58980_8 tLocal27;
    tLocal28 = *(Object_142D58980_5*)sub_0000000141027E40(&tLocal27, &tLocal6, &tLocal26);
    *(Object_142D58980_5*)(&tLocal6) = tLocal28;
    *(Object_142D58980_5*)pArg1 = *(Object_142D58980_5*)(&tLocal6);
    return pArg1;
}
