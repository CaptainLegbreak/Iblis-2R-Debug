// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14110A000 Object_14110A000;
typedef struct Object_141110BB0 Object_141110BB0;
typedef struct Object_141110BB0_1 Object_141110BB0_1;
typedef struct Object_141110BF0 Object_141110BF0;
typedef struct Object_141110BF0_1 Object_141110BF0_1;
typedef struct Object_1414E75F0 Object_1414E75F0;
typedef struct Object_1414E75F0_1 Object_1414E75F0_1;
typedef struct Object_141803630 Object_141803630;
typedef struct Object_141803630_1 Object_141803630_1;
typedef struct Object_141907760 Object_141907760;
typedef struct Object_141907760_1 Object_141907760_1;
typedef struct Object_14190AD50 Object_14190AD50;
typedef struct Object_14190AD50_1 Object_14190AD50_1;
typedef struct Object_14190AD50_2 Object_14190AD50_2;
typedef struct Object_14190AD50_3 Object_14190AD50_3;
typedef struct Object_14190AD50_4 Object_14190AD50_4;
typedef struct Object_14190AD50_5 Object_14190AD50_5;
typedef struct Object_14190AD50_6 Object_14190AD50_6;
typedef struct Object_14190AD50_7 Object_14190AD50_7;
typedef struct Object_14190AD50_3 Object_14190AD50_3;
typedef struct Object_14190AD50_3 Object_14190AD50_3;
typedef struct Object_14190AD50_10 Object_14190AD50_10;
typedef struct Object_14190AD50_11 Object_14190AD50_11;
typedef struct Object_14190AD50_12 Object_14190AD50_12;
typedef struct Object_14190AD50_13 Object_14190AD50_13;
struct Object_14190AD50_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14190AD50
{
    char _unk0x00[0xB0];
    Object_14190AD50_1 aB0[1];
};
struct Object_14190AD50_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14190AD50_3
{
    long long _unk0x00[4];
};
struct Object_14190AD50_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14190AD50_5
{
    __m128 n00;                         // 0x00
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[3];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
    __m128 n80;                         // 0x80
    void* _unk0x90[2];
    __m128 nA0;                         // 0xA0
    void* _unk0xB0[2];
};
struct Object_14190AD50_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14190AD50_7
{
    char _unk0x00[0x28];
    Object_14190AD50_13* p28;           // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_14190AD50_10
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0xD0];
    float f100;                         // 0x100
    float f104;                         // 0x104
};
struct Object_14190AD50_11
{
    void* _unk0x00[2];
};
struct Object_14190AD50_12
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    void* p78;                          // 0x78
};
struct Object_14190AD50_13
{
    Object_14190AD50_12* p00;           // 0x00
};

extern __m128 g_0000000145FFFCA0;   // 0x0000000145FFFCA0
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141803630(void*, Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
bool dmLT(void*, void*);   // 0x0000000141804E10
unsigned char sub_0000000141907760(Object_141907760_1*, Object_141907760*);   // 0x0000000141907760
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x000000014190AD50
void sub_000000014190AD50(Object_14190AD50_10* pArg1, Object_14190AD50_2* pArg2, Object_14190AD50* pArg3, Object_14190AD50_7* pArg4)
{
    int nLocal1 = pArg3->aB0[0].n00;
    int nLocal2 = pArg3->aB0[1].n00;
    void* pLocal3 = &pArg2->n5F8;
    Object_14190AD50_4* pLocal4 = (Object_14190AD50_4*)sub_0000000141907820(pLocal3, nLocal1);
    void* pLocal5 = &pArg2->n5F8;
    Object_14190AD50_6* pLocal6 = (Object_14190AD50_6*)sub_0000000141907820(pLocal5, nLocal2);
    Object_14190AD50_5 tLocal7;
    *(Object_14190AD50_3*)(&tLocal7.n80) = *(Object_14190AD50_3*)(&pLocal4->n10);
    *(Object_14190AD50_3*)(&tLocal7.nA0) = *(Object_14190AD50_3*)(&pLocal6->n10);
    Object_14190AD50_3 tLocal8;
    tLocal8 = *(Object_14190AD50_3*)sub_0000000141803630(&tLocal7.n40, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal7.n80));
    *(Object_14190AD50_3*)(&tLocal7.n80) = tLocal8;
    Object_14190AD50_3 tLocal9;
    tLocal9 = *(Object_14190AD50_3*)sub_0000000141803630(&tLocal7.n60, (Object_141803630*)(&pArg4->n50), (Object_141803630_1*)(&tLocal7.nA0));
    *(Object_14190AD50_3*)(&tLocal7.nA0) = tLocal9;
    void* pLocal10 = pArg4;
    __m128 nLocal11 = tLocal7.n80;
    if (sub_0000000141907760((Object_141907760_1*)pLocal10, (Object_141907760*)(&nLocal11)) == 0)
    {
        void* pLocal12 = pArg4;
        __m128 nLocal13 = tLocal7.nA0;
        if (sub_0000000141907760((Object_141907760_1*)pLocal12, (Object_141907760*)(&nLocal13)) == 0)
        {
            return;
        }
    }
    __m128 nLocal14 = pArg1->n10;
    __m128 nLocal15 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal7.n80), (Object_1414E75F0_1*)(&nLocal14));
    __m128 nLocal16 = pArg1->n20;
    __m128 nLocal17 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal7.nA0), (Object_1414E75F0_1*)(&nLocal16));
    Object_14190AD50_11 tLocal18;
    sub_000000014110A000((Object_14110A000*)(&tLocal18), 0.5f, 0.800000012f, 0.800000012f);
    void* pLocal19 = pArg4->p28;
    void* pLocal20 = pArg4->p28->p00->p58;
    __m128 nLocal21 = nLocal17;
    __m128 nLocal22 = nLocal15;
    ((void (*)(void*, void*, void*, void*))pLocal20)(pLocal19, &nLocal22, &nLocal21, &tLocal18);
    __m128 nLocal23 = nLocal15;
    __m128 nLocal24 = nLocal17;
    __m128 nLocal25 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal24), (Object_141110BB0_1*)(&nLocal23));
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = sub_00000001413D5490(&nLocal26);
    __m128 nLocal28 = g_0000000145FFFCA0;
    __m128 nLocal29 = nLocal27;
    if (dmLT(&nLocal29, &nLocal28))
    {
        return;
    }
    __m128 nLocal30 = nLocal25;
    __m128 nLocal31 = bcNormalize3(&nLocal30);
    nLocal25 = nLocal31;
    if (pArg1->f100 == pArg1->f104)
    {
        __m128 nLocal32 = sub_0000000141123A60(pArg1->f104);
        __m128 nLocal33 = nLocal25;
        __m128 nLocal34 = nLocal32;
        __m128 nLocal35 = sub_00000001414DCC20(&nLocal34, &nLocal33);
        __m128 nLocal36 = nLocal35;
        __m128 nLocal37 = nLocal15;
        __m128 nLocal38 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal37), (Object_141110BF0_1*)(&nLocal36));
        void* pLocal39 = pArg4->p28;
        void* pLocal40 = pArg4->p28->p00->p78;
        void* pLocal41 = sub_000000014110A000((Object_14110A000*)(&tLocal7.n10), 0.0f, 0.0f, 1.0f);
        __m128 nLocal42 = nLocal38;
        ((void (*)(void*, void*, float, void*))pLocal40)(pLocal39, &nLocal42, 10.0f, pLocal41);
        return;
    }
    if (pArg1->f100 > 0.0f)
    {
        __m128 nLocal43 = sub_0000000141123A60(pArg1->f100);
        __m128 nLocal44 = nLocal25;
        __m128 nLocal45 = nLocal43;
        __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
        __m128 nLocal47 = nLocal46;
        __m128 nLocal48 = nLocal15;
        __m128 nLocal49 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal48), (Object_141110BF0_1*)(&nLocal47));
        void* pLocal50 = pArg4->p28;
        void* pLocal51 = pArg4->p28->p00->p78;
        void* pLocal52 = sub_000000014110A000((Object_14110A000*)(&tLocal7.n20), 0.0f, 1.0f, 0.0f);
        __m128 nLocal53 = nLocal49;
        ((void (*)(void*, void*, float, void*))pLocal51)(pLocal50, &nLocal53, 10.0f, pLocal52);
    }
    if (pArg1->f104 > 0.0f)
    {
        __m128 nLocal54 = sub_0000000141123A60(pArg1->f104);
        __m128 nLocal55 = nLocal25;
        __m128 nLocal56 = nLocal54;
        __m128 nLocal57 = sub_00000001414DCC20(&nLocal56, &nLocal55);
        __m128 nLocal58 = nLocal57;
        __m128 nLocal59 = nLocal15;
        __m128 nLocal60 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal59), (Object_141110BF0_1*)(&nLocal58));
        void* pLocal61 = pArg4->p28;
        void* pLocal62 = pArg4->p28->p00->p78;
        void* pLocal63 = sub_000000014110A000((Object_14110A000*)(&tLocal7.n30), 1.0f, 0.0f, 0.0f);
        tLocal7.n00 = nLocal60;
        ((void (*)(void*, void*, float, void*))pLocal62)(pLocal61, &tLocal7, 10.0f, pLocal63);
    }
}
