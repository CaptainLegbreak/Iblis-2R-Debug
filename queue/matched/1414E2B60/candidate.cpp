// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E75F0;
struct Object_1414E2B60;
struct Object_1414E2B60_1;
struct Object_1414E2B60_2;
struct Object_1414E2B60_1;
struct Object_1414E2B60_4;
struct Object_1414E2B60_1;
struct Object_1414E2B60_6;
struct Object_1414E2B60_1;
struct Object_1414E2B60_8;
struct Object_1414E2B60_1;
struct Object_1414E2B60_10;
struct Object_1414E2B60_1;
struct Object_1414E2B60_12;
struct Object_1414E2B60_1;
struct Object_1414E2B60_14;
struct Object_1414E2B60_1;
struct Object_1414E2B60_16;
struct Object_1414E2B60_1;
struct Object_1414E2B60_18;
struct Object_1414E2B60_1;
struct Object_1414E2B60_20;
struct Object_1414E2B60_1;
struct Object_1414E2B60_22;
struct Object_1414E2B60_1;
struct Object_1414E2B60_24;
struct Object_1414E2B60_1;
struct Object_1414E2B60
{
    __m128 n00;                         // 0x00
};
struct Object_1414E2B60_1
{
    int _unk0x00[9];
};
struct Object_1414E2B60_2
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_4
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_6
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_8
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_10
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_12
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_14
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_16
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_18
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_20
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_22
{
    void* _unk0x00[5];
};
struct Object_1414E2B60_24
{
    void* _unk0x00[5];
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_00000001414E4940(void*, __m128, __m128, void*);   // 0x00000001414E4940
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E2B60
void sub_00000001414E2B60(void* pArg1, void* pArg2, Object_1414E2B60* pArg3, void* pArg4)
{
    float fLocal1 = bcGetX(pArg3->n00);
    float fLocal2 = bcGetY(pArg3->n00);
    float fLocal3 = bcGetZ(pArg3->n00);
    __m128 nLocal4 = bcVecSet(-fLocal1, -fLocal2, fLocal3, 0.0f);
    __m128 nLocal5 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal4);
    __m128 nLocal6 = bcVecSet(-fLocal1, fLocal2, fLocal3, 0.0f);
    __m128 nLocal7 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal6);
    __m128 nLocal8 = bcVecSet(-fLocal1, fLocal2, -fLocal3, 0.0f);
    __m128 nLocal9 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal8);
    __m128 nLocal10 = bcVecSet(-fLocal1, -fLocal2, -fLocal3, 0.0f);
    __m128 nLocal11 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal10);
    __m128 nLocal12 = bcVecSet(fLocal1, -fLocal2, fLocal3, 0.0f);
    __m128 nLocal13 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal12);
    __m128 nLocal14 = bcVecSet(fLocal1, fLocal2, fLocal3, 0.0f);
    __m128 nLocal15 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal14);
    __m128 nLocal16 = bcVecSet(fLocal1, fLocal2, -fLocal3, 0.0f);
    __m128 nLocal17 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal16);
    __m128 nLocal18 = bcVecSet(fLocal1, -fLocal2, -fLocal3, 0.0f);
    __m128 nLocal19 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, nLocal18);
    Object_1414E2B60_2 tLocal20;
    Object_1414E2B60_1 tLocal21;
    tLocal21 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal20, nLocal5, nLocal7, pArg4);
    void* pLocal22 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal22, g_000000014826EF50, &tLocal21, 0);
    Object_1414E2B60_4 tLocal23;
    Object_1414E2B60_1 tLocal24;
    tLocal24 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal23, nLocal7, nLocal9, pArg4);
    void* pLocal25 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal25, g_000000014826EF50, &tLocal24, 0);
    Object_1414E2B60_1 tLocal27;
    Object_1414E2B60_6 tLocal26;
    tLocal27 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal26, nLocal9, nLocal11, pArg4);
    void* pLocal28 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal28, g_000000014826EF50, &tLocal27, 0);
    Object_1414E2B60_8 tLocal29;
    Object_1414E2B60_1 tLocal30;
    tLocal30 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal29, nLocal11, nLocal5, pArg4);
    void* pLocal31 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal31, g_000000014826EF50, &tLocal30, 0);
    Object_1414E2B60_1 tLocal33;
    Object_1414E2B60_10 tLocal32;
    tLocal33 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal32, nLocal13, nLocal15, pArg4);
    void* pLocal34 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal34, g_000000014826EF50, &tLocal33, 0);
    Object_1414E2B60_1 tLocal36;
    Object_1414E2B60_12 tLocal35;
    tLocal36 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal35, nLocal15, nLocal17, pArg4);
    void* pLocal37 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal37, g_000000014826EF50, &tLocal36, 0);
    Object_1414E2B60_1 tLocal39;
    Object_1414E2B60_14 tLocal38;
    tLocal39 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal38, nLocal17, nLocal19, pArg4);
    void* pLocal40 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal40, g_000000014826EF50, &tLocal39, 0);
    Object_1414E2B60_1 tLocal42;
    Object_1414E2B60_16 tLocal41;
    tLocal42 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal41, nLocal19, nLocal13, pArg4);
    void* pLocal43 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal43, g_000000014826EF50, &tLocal42, 0);
    Object_1414E2B60_18 tLocal44;
    Object_1414E2B60_1 tLocal45;
    tLocal45 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal44, nLocal5, nLocal13, pArg4);
    void* pLocal46 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal46, g_000000014826EF50, &tLocal45, 0);
    Object_1414E2B60_1 tLocal48;
    Object_1414E2B60_20 tLocal47;
    tLocal48 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal47, nLocal7, nLocal15, pArg4);
    void* pLocal49 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal49, g_000000014826EF50, &tLocal48, 0);
    Object_1414E2B60_1 tLocal51;
    Object_1414E2B60_22 tLocal50;
    tLocal51 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal50, nLocal9, nLocal17, pArg4);
    void* pLocal52 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal52, g_000000014826EF50, &tLocal51, 0);
    Object_1414E2B60_24 tLocal53;
    Object_1414E2B60_1 tLocal54;
    tLocal54 = *(Object_1414E2B60_1*)sub_00000001414E4940(&tLocal53, nLocal11, nLocal19, pArg4);
    void* pLocal55 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal55, g_000000014826EF50, &tLocal54, 0);
}
