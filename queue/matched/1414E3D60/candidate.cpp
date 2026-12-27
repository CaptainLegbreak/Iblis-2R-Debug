// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14110A000;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414E4940;
struct Object_1414E4940_5;
struct Object_1414E3D60;
struct Object_1414E3D60_1;
struct Object_1414E3D60_2;
struct Object_1414E3D60_3;
struct Object_1414E3D60_4;
struct Object_1414E3D60_5;
struct Object_1414E3D60_6;
struct Object_1414E3D60_5;
struct Object_1414E3D60_8;
struct Object_1414E3D60_5;
struct Object_1414E3D60_10;
struct Object_1414E3D60_5;
struct Object_1414E3D60
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1414E3D60_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414E3D60_2
{
    void* _unk0x00[2];
};
struct Object_1414E3D60_3
{
    void* _unk0x00[2];
};
struct Object_1414E3D60_4
{
    void* _unk0x00[2];
};
struct Object_1414E3D60_5
{
    int _unk0x00[9];
};
struct Object_1414E3D60_6
{
    void* _unk0x00[5];
};
struct Object_1414E3D60_8
{
    void* _unk0x00[5];
};
struct Object_1414E3D60_10
{
    void* _unk0x00[5];
};

extern __m128 g_0000000145F5BAE0;   // 0x0000000145F5BAE0
extern __m128 g_0000000145F5BAF0;   // 0x0000000145F5BAF0
extern __m128 g_0000000145F5BB00;   // 0x0000000145F5BB00
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001414E4940(void*, Object_1414E4940*, Object_1414E4940_5*, void*);   // 0x00000001414E4940
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E3D60
void sub_00000001414E3D60(void* pArg1, Object_1414E3D60* pArg2, Object_1414E3D60_1* pArg3)
{
    __m128 nLocal1 = g_0000000145F5BAE0;
    __m128 nLocal2 = pArg2->n10;
    __m128 nLocal3 = sub_00000001414DD6D0(&nLocal2, &nLocal1);
    __m128 nLocal4 = g_0000000145F5BAF0;
    __m128 nLocal5 = pArg2->n10;
    __m128 nLocal6 = sub_00000001414DD6D0(&nLocal5, &nLocal4);
    __m128 nLocal7 = g_0000000145F5BB00;
    __m128 nLocal8 = pArg2->n10;
    __m128 nLocal9 = sub_00000001414DD6D0(&nLocal8, &nLocal7);
    __m128 nLocal10 = pArg2->n00;
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = pArg3->n00;
    __m128 nLocal13 = sub_00000001414DCC20(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal10;
    __m128 nLocal16 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal15), (Object_141110BF0_1*)(&nLocal14));
    __m128 nLocal17 = nLocal6;
    __m128 nLocal18 = pArg3->n00;
    __m128 nLocal19 = sub_00000001414DCC20(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal19;
    __m128 nLocal21 = nLocal10;
    __m128 nLocal22 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal21), (Object_141110BF0_1*)(&nLocal20));
    __m128 nLocal23 = nLocal9;
    __m128 nLocal24 = pArg3->n00;
    __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = nLocal10;
    __m128 nLocal28 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal27), (Object_141110BF0_1*)(&nLocal26));
    Object_1414E3D60_2 tLocal29;
    sub_000000014110A000((Object_14110A000*)(&tLocal29), 1.0f, 0.0f, 0.0f);
    Object_1414E3D60_3 tLocal30;
    sub_000000014110A000((Object_14110A000*)(&tLocal30), 0.0f, 1.0f, 0.0f);
    Object_1414E3D60_4 tLocal31;
    sub_000000014110A000((Object_14110A000*)(&tLocal31), 0.0f, 0.0f, 1.0f);
    __m128 nLocal32 = nLocal16;
    __m128 nLocal33 = nLocal10;
    Object_1414E3D60_6 tLocal34;
    Object_1414E3D60_5 tLocal35;
    tLocal35 = *(Object_1414E3D60_5*)sub_00000001414E4940(&tLocal34, (Object_1414E4940*)(&nLocal33), (Object_1414E4940_5*)(&nLocal32), &tLocal29);
    void* pLocal36 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal36, g_000000014826EF50, &tLocal35, 0);
    __m128 nLocal37 = nLocal22;
    __m128 nLocal38 = nLocal10;
    Object_1414E3D60_8 tLocal39;
    Object_1414E3D60_5 tLocal40;
    tLocal40 = *(Object_1414E3D60_5*)sub_00000001414E4940(&tLocal39, (Object_1414E4940*)(&nLocal38), (Object_1414E4940_5*)(&nLocal37), &tLocal30);
    void* pLocal41 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal41, g_000000014826EF50, &tLocal40, 0);
    __m128 nLocal42 = nLocal28;
    __m128 nLocal43 = nLocal10;
    Object_1414E3D60_5 tLocal45;
    Object_1414E3D60_10 tLocal44;
    tLocal45 = *(Object_1414E3D60_5*)sub_00000001414E4940(&tLocal44, (Object_1414E4940*)(&nLocal43), (Object_1414E4940_5*)(&nLocal42), &tLocal31);
    void* pLocal46 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal46, g_000000014826EF50, &tLocal45, 0);
}
