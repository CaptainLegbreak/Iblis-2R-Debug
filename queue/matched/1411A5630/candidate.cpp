// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14106FAB0_1 Object_14106FAB0_1;
typedef struct Object_1411A5630 Object_1411A5630;
typedef struct Object_1411A5630_1 Object_1411A5630_1;
typedef struct Object_1411A5630_2 Object_1411A5630_2;
typedef struct Object_1411A5630_3 Object_1411A5630_3;
typedef struct Object_1411A5630_3 Object_1411A5630_3;
typedef struct Object_1411A5630_5 Object_1411A5630_5;
typedef struct Object_1411A5630_6 Object_1411A5630_6;
typedef struct Object_1411A5630_7 Object_1411A5630_7;
struct Object_1411A5630
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
};
struct Object_1411A5630_1
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1411A5630_2
{
    float f00;                          // 0x00
};
struct Object_1411A5630_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1411A5630_5
{
    __m128 n00;                         // 0x00
};
struct Object_1411A5630_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1411A5630_7
{
    void* _unk0x00[2];
};

void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
void* sub_0000000141024840(void*);   // 0x0000000141024840
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_000000014129C5F0(void*, void*);   // 0x000000014129C5F0
__m128 sub_00000001413D5590(void*, void*, float);   // 0x00000001413D5590
void sub_00000001413F9FA0(void*, int);   // 0x00000001413F9FA0

// 0x00000001411A5630
void sub_00000001411A5630(Object_1411A5630_1* pArg1, int nArg2, void* pArg3, Object_1411A5630* pArg4)
{
    pArg4->f34 += pArg1->f00;
    float fLocal1 = 1.0f;
    float fLocal2 = pArg4->f34 / pArg4->f30;
    float fLocal3 = ((Object_1411A5630_2*)sub_00000001405EDAB0(&fLocal2, &fLocal1))->f00;
    Object_1411A5630_3 tLocal4;
    tLocal4 = *(Object_1411A5630_3*)sub_0000000141024840(pArg3);
    Object_1411A5630_5 tLocal5;
    tLocal5.n00 = pArg4->n10;
    Object_1411A5630_6 tLocal6;
    tLocal6.n00 = pArg4->n20;
    tLocal6.n10 = sub_00000001413D5590(&tLocal6, &tLocal5, fLocal3);
    tLocal4.n30 = tLocal6.n10;
    sub_000000014106FAB0((Object_14106FAB0_1*)pArg3, &tLocal4);
    if (pArg4->f34 >= pArg4->f30)
    {
        void* pLocal7 = pArg1->p08;
        Object_1411A5630_7 tLocal9;
        void* pLocal8 = sub_000000014129C5F0(pLocal7, &tLocal9);
        sub_00000001413F9FA0(pLocal8, nArg2);
    }
}
