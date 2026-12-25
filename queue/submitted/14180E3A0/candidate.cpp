// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046CCD0;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14180CA10_1;
struct Object_14180CA10_2;
struct Object_141824A90;
struct Object_1418250F0;
struct Object_141837990;
struct Object_14180E3A0;
struct Object_14180E3A0_1;
struct Object_14180E3A0_2;
struct Object_14180E3A0_3;
struct Object_14180E3A0_4;
struct Object_14180E3A0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14180E3A0_1
{
    int _unk0x00;
    unsigned short _unk0x04;
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
};
struct Object_14180E3A0_2
{
    long long _unk0x00[34];
};
struct Object_14180E3A0_3
{
    void* p00;                          // 0x00
};
struct Object_14180E3A0_4
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};

struct Object_1418236E0
{
    Object_1418236E0();   // 0x00000001418236E0
    void* _unk0x00[1];
};
void* sub_000000014046CCD0(Object_14046CCD0*);   // 0x000000014046CCD0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void sub_000000014180CA10(Object_14180CA10_2*, void*, void*, Object_14180CA10_1*);   // 0x000000014180CA10
void sub_0000000141824A90(Object_141824A90*);   // 0x0000000141824A90
void* sub_0000000141824E90(void*, int);   // 0x0000000141824E90
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_000000014182FCE0(void*);   // 0x000000014182FCE0
void sub_0000000141833410(void*, void*);   // 0x0000000141833410
float sub_0000000141837990(Object_141837990*);   // 0x0000000141837990
float sub_000000014183BD70(void*, void*, void*);   // 0x000000014183BD70

// 0x000000014180E3A0
void sub_000000014180E3A0(Object_14180E3A0_4* pArg1, void* pArg2, Object_14180E3A0* pArg3)
{
    __m128 nLocal1 = sub_0000000141123A60(sub_0000000141837990((Object_141837990*)pArg3));
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = pArg3->n10;
    __m128 nLocal4 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal3), (Object_141110BB0_1*)(&nLocal2));
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = nLocal1;
    __m128 nLocal7 = pArg3->n10;
    __m128 nLocal8 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal7), (Object_141110BF0_1*)(&nLocal6));
    __m128 nLocal9 = nLocal8;
    Object_14180E3A0_1 tLocal10;
    sub_000000014046CCD0((Object_14046CCD0*)(&tLocal10));
    tLocal10.n06 = 4;
    Object_14180E3A0_2 tLocal11;
    ((Object_1418236E0*)(&tLocal11))->Object_1418236E0::Object_1418236E0();
    sub_000000014180CA10((Object_14180CA10_2*)pArg1, &tLocal11, &nLocal5, (Object_14180CA10_1*)(&tLocal10));
    int nLocal12 = sub_000000014182FCE0(&tLocal11);
    int nLocal13 = 0;
    for (; nLocal13 < nLocal12; ++nLocal13)
    {
        void* pLocal14 = ((Object_14180E3A0_3*)sub_0000000141824E90(&tLocal11, nLocal13))->p00;
        void* pLocal15 = &pArg1->n628;
        void* pLocal16 = sub_00000001418250F0((Object_1418250F0*)pLocal15, *(int*)((char*)&pLocal14 + 0));
        float fLocal17 = sub_000000014183BD70(pLocal16, pArg1, pArg3);
        if (fLocal17 > 0.164041996f)
        {
            sub_0000000141833410(pArg2, &pLocal14);
        }
    }
    sub_0000000141824A90((Object_141824A90*)(&tLocal11));
}
