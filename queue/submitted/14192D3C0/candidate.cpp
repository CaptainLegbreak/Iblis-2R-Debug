// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14110A000 Object_14110A000;
typedef struct Object_1414E75F0 Object_1414E75F0;
typedef struct Object_1414E75F0_1 Object_1414E75F0_1;
typedef struct Object_141803630 Object_141803630;
typedef struct Object_141803630_1 Object_141803630_1;
typedef struct Object_141907760 Object_141907760;
typedef struct Object_141907760_1 Object_141907760_1;
typedef struct Object_14192D3C0 Object_14192D3C0;
typedef struct Object_14192D3C0_1 Object_14192D3C0_1;
typedef struct Object_14192D3C0_2 Object_14192D3C0_2;
typedef struct Object_14192D3C0_3 Object_14192D3C0_3;
typedef struct Object_14192D3C0_4 Object_14192D3C0_4;
typedef struct Object_14192D3C0_5 Object_14192D3C0_5;
typedef struct Object_14192D3C0_6 Object_14192D3C0_6;
typedef struct Object_14192D3C0_7 Object_14192D3C0_7;
typedef struct Object_14192D3C0_3 Object_14192D3C0_3;
typedef struct Object_14192D3C0_3 Object_14192D3C0_3;
typedef struct Object_14192D3C0_10 Object_14192D3C0_10;
typedef struct Object_14192D3C0_11 Object_14192D3C0_11;
typedef struct Object_14192D3C0_12 Object_14192D3C0_12;
typedef struct Object_14192D3C0_13 Object_14192D3C0_13;
typedef struct Object_14192D3C0_14 Object_14192D3C0_14;
typedef struct Object_14192D3C0_15 Object_14192D3C0_15;
struct Object_14192D3C0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14192D3C0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14192D3C0_1
{
    char _unk0x00[0xB0];
    Object_14192D3C0_2 aB0[1];
};
struct Object_14192D3C0_3
{
    long long _unk0x00[4];
};
struct Object_14192D3C0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_14192D3C0_5
{
    __m128 n00;                         // 0x00
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[3];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
    __m128 n50;                         // 0x50
    void* _unk0x60[2];
    __m128 n70;                         // 0x70
    void* _unk0x80[2];
};
struct Object_14192D3C0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_14192D3C0_7
{
    char _unk0x00[0x28];
    Object_14192D3C0_15* p28;           // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_14192D3C0_10
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14192D3C0_11
{
    void* _unk0x00[2];
};
struct Object_14192D3C0_12
{
    void* _unk0x00[2];
};
struct Object_14192D3C0_13
{
    void* _unk0x00[2];
};
struct Object_14192D3C0_14
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_14192D3C0_15
{
    Object_14192D3C0_14* p00;           // 0x00
};

void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141803630(void*, Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
unsigned char sub_0000000141907760(Object_141907760_1*, Object_141907760*);   // 0x0000000141907760
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x000000014192D3C0
void sub_000000014192D3C0(Object_14192D3C0_10* pArg1, Object_14192D3C0* pArg2, Object_14192D3C0_1* pArg3, Object_14192D3C0_7* pArg4)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_14192D3C0_4* pLocal2 = (Object_14192D3C0_4*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_14192D3C0_6* pLocal4 = (Object_14192D3C0_6*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    Object_14192D3C0_5 tLocal5;
    *(Object_14192D3C0_3*)(&tLocal5.n50) = *(Object_14192D3C0_3*)(&pLocal2->n10);
    *(Object_14192D3C0_3*)(&tLocal5.n70) = *(Object_14192D3C0_3*)(&pLocal4->n10);
    Object_14192D3C0_3 tLocal6;
    tLocal6 = *(Object_14192D3C0_3*)sub_0000000141803630(&tLocal5.n10, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5.n50));
    *(Object_14192D3C0_3*)(&tLocal5.n50) = tLocal6;
    Object_14192D3C0_3 tLocal7;
    tLocal7 = *(Object_14192D3C0_3*)sub_0000000141803630(&tLocal5.n30, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal5.n70));
    *(Object_14192D3C0_3*)(&tLocal5.n70) = tLocal7;
    void* pLocal8 = pArg4;
    __m128 nLocal9 = tLocal5.n50;
    if (sub_0000000141907760((Object_141907760_1*)pLocal8, (Object_141907760*)(&nLocal9)) == 0)
    {
        void* pLocal10 = pArg4;
        __m128 nLocal11 = tLocal5.n70;
        if (sub_0000000141907760((Object_141907760_1*)pLocal10, (Object_141907760*)(&nLocal11)) == 0)
        {
            return;
        }
    }
    __m128 nLocal12 = pArg1->n10;
    __m128 nLocal13 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n50), (Object_1414E75F0_1*)(&nLocal12));
    __m128 nLocal14 = pArg1->n20;
    __m128 nLocal15 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n70), (Object_1414E75F0_1*)(&nLocal14));
    __m128 nLocal16 = pLocal2->n50;
    __m128 nLocal17 = pLocal4->n50;
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), (Object_1414E75F0_1*)(&nLocal18));
    nLocal16 = nLocal19;
    __m128 nLocal20 = nLocal17;
    __m128 nLocal21 = sub_00000001414E75F0((Object_1414E75F0*)(&pArg4->n50), (Object_1414E75F0_1*)(&nLocal20));
    nLocal17 = nLocal21;
    Object_14192D3C0_11 tLocal22;
    sub_000000014110A000((Object_14110A000*)(&tLocal22), 0.5f, 0.800000012f, 0.800000012f);
    Object_14192D3C0_12 tLocal23;
    sub_000000014110A000((Object_14110A000*)(&tLocal23), 0.800000012f, 0.5f, 0.800000012f);
    Object_14192D3C0_13 tLocal24;
    sub_000000014110A000((Object_14110A000*)(&tLocal24), 0.800000012f, 0.800000012f, 0.5f);
    void* pLocal25 = pArg4->p28;
    void* pLocal26 = pArg4->p28->p00->p58;
    __m128 nLocal27 = nLocal13;
    __m128 nLocal28 = nLocal16;
    ((void (*)(void*, void*, void*, void*))pLocal26)(pLocal25, &nLocal28, &nLocal27, &tLocal22);
    void* pLocal29 = pArg4->p28;
    void* pLocal30 = pArg4->p28->p00->p58;
    __m128 nLocal31 = nLocal15;
    __m128 nLocal32 = nLocal17;
    ((void (*)(void*, void*, void*, void*))pLocal30)(pLocal29, &nLocal32, &nLocal31, &tLocal23);
    void* pLocal33 = pArg4->p28;
    void* pLocal34 = pArg4->p28->p00->p58;
    __m128 nLocal35 = nLocal15;
    tLocal5.n00 = nLocal13;
    ((void (*)(void*, void*, void*, void*))pLocal34)(pLocal33, &tLocal5, &nLocal35, &tLocal24);
}
