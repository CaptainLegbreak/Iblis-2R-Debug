// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141882160;
struct Object_141882160_1;
struct Object_141882160_2;
struct Object_141882160_3;
struct Object_141882160_2;
struct Object_141882160_5;
struct Object_141882160_6;
struct Object_141882160_2;
struct Object_141882160
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
};
struct Object_141882160_1
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141882160_2
{
    long long _unk0x00[8];
};
struct Object_141882160_3
{
    void* _unk0x00[8];
};
struct Object_141882160_5
{
    __m128 n00;                         // 0x00
};
struct Object_141882160_6
{
    void* _unk0x00[8];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141873DB0(void*, float, void*);   // 0x0000000141873DB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014188BE20(void*, void*, void*, float);   // 0x000000014188BE20
// iblis: differs the types here are placeholders, and the code is the same

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141882160
void sub_0000000141882160(Object_141882160_1* pArg1, Object_141882160* pArg2, float fArg3, Object_141882160_5* pArg4)
{
    pArg2->f50 = 4.18879032f * fArg3 * pArg1->f10 * pArg1->f10 * pArg1->f10;
    pArg2->n40 = pArg1->n00;
    float fLocal1 = 0.400000006f * pArg2->f50 * pArg1->f10 * pArg1->f10;
    Object_141882160_3 tLocal2;
    Object_141882160_2 tLocal3;
    tLocal3 = *(Object_141882160_2*)sub_0000000141873DB0(&tLocal2, fLocal1, g_000000014826EF50);
    *(Object_141882160_2*)pArg2 = tLocal3;
    float fLocal4 = pArg2->f50;
    __m128 nLocal5 = pArg4->n00;
    __m128 nLocal6 = pArg2->n40;
    __m128 nLocal7 = sub_0000000141110BB0(&nLocal6, &nLocal5);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = nLocal8;
    Object_141882160_2 tLocal11;
    Object_141882160_6 tLocal10;
    tLocal11 = *(Object_141882160_2*)sub_000000014188BE20(&tLocal10, &pArg2->n00, &nLocal9, fLocal4);
    *(Object_141882160_2*)pArg2 = tLocal11;
}
