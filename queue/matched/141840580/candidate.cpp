// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14184BD40;
struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_141840580;
struct Object_141840580_1;
struct Object_141840580_2;
struct Object_141840580_3;
struct Object_141840580_4;
struct Object_141840580_5;
struct Object_141840580_5;
struct Object_141840580_5;
struct Object_141840580_8;
struct Object_141840580_9;
struct Object_141840580
{
    void* _unk0x00[4];
};
struct Object_141840580_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
};
struct Object_141840580_2
{
    int n00;                            // 0x00
};
struct Object_141840580_3
{
    void* _unk0x00[4];
};
struct Object_141840580_4
{
    int n00;                            // 0x00
};
struct Object_141840580_5
{
    void* _unk0x00[4];
};
struct Object_141840580_8
{
    __m128 n00;                         // 0x00
};
struct Object_141840580_9
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, Object_14184C5F0_1*);   // 0x000000014184C5F0
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same

extern Object_141840580_5 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141840580
void sub_0000000141840580(void* pArg1, void* pArg2, Object_141840580_2* pArg3, Object_141840580_4* pArg4, Object_141840580_9* pArg5, Object_141840580_8* pArg6)
{
    Object_141840580 tLocal1;
    sub_0000000141847F90(&tLocal1);
    Object_141840580_1 tLocal2;
    sub_000000014184BD40((Object_14184BD40*)(&tLocal2));
    __m128 nLocal3 = g_0000000145FF0D20;
    sub_000000014184C5F0((Object_14184C5F0*)(&tLocal1), pArg1, pArg3->n00, (Object_14184C5F0_1*)(&nLocal3));
    __m128 nLocal4 = g_0000000145FF0D20;
    Object_141840580_3 tLocal5;
    sub_000000014184C5F0((Object_14184C5F0*)(&tLocal5), pArg2, pArg4->n00, (Object_14184C5F0_1*)(&nLocal4));
    tLocal2.n0C = 0;
    Object_141840580_5 tLocal6;
    tLocal6 = g_000000014826EEC0;
    Object_141840580_5 tLocal7;
    tLocal7 = g_000000014826EEC0;
    __m128 nLocal8 = pArg6->n00;
    __m128 nLocal9 = pArg5->n00;
    __m128 nLocal10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal9), (Object_141110BF0_1*)(&nLocal8));
    sub_00000001418DB810(&tLocal2.n10, &tLocal1);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = tLocal2.n50;
    dmLT(&nLocal12, &nLocal11);
}
