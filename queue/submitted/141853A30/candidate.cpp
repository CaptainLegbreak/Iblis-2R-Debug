// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_14110A000 Object_14110A000;
typedef struct Object_1414E75F0 Object_1414E75F0;
typedef struct Object_1414E75F0_1 Object_1414E75F0_1;
typedef struct Object_141853A30 Object_141853A30;
typedef struct Object_141853A30_1 Object_141853A30_1;
typedef struct Object_141853A30 Object_141853A30;
typedef struct Object_141853A30_3 Object_141853A30_3;
typedef struct Object_141853A30_4 Object_141853A30_4;
typedef struct Object_141853A30_5 Object_141853A30_5;
typedef struct Object_141853A30_6 Object_141853A30_6;
typedef struct Object_141853A30_7 Object_141853A30_7;
typedef struct Object_141853A30_8 Object_141853A30_8;
struct Object_141853A30
{
    long long _unk0x00[4];
};
struct Object_141853A30_1
{
    char _unk0x00[0x28];
    Object_141853A30_7* p28;            // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
#pragma pack(push, 1)
struct Object_141853A30_3
{
    char _unk0x00[0x64];
    void* p64;                          // 0x64
};
#pragma pack(pop)
struct Object_141853A30_4
{
    void* _unk0x00[2];
};
struct Object_141853A30_5
{
    void* _unk0x00[2];
};
struct Object_141853A30_6
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    void* p78;                          // 0x78
};
struct Object_141853A30_7
{
    Object_141853A30_6* p00;            // 0x00
};
struct Object_141853A30_8
{
    void* _unk0x00[2];
};

extern void* g_0000000145FF26A0;   // 0x0000000145FF26A0
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
bool sub_0000000141897950(void*);   // 0x0000000141897950
__m128 sub_0000000141898030(void*);   // 0x0000000141898030
// iblis: differs structs passed by value are written the way the compiler passes them
__m128 sub_00000001418981B0(void*);   // 0x00000001418981B0

// 0x0000000141853A30
void sub_0000000141853A30(Object_141853A30_3* pArg1, Object_141853A30_1* pArg2)
{
    Object_141853A30 tLocal1;
    tLocal1 = *(Object_141853A30*)(&pArg2->n50);
    if (sub_0000000141897950(pArg1->p64))
    {
        __m128 nLocal2 = sub_0000000141898030(pArg1->p64);
        __m128 nLocal3 = sub_00000001418981B0(pArg1->p64);
        __m128 nLocal4 = nLocal2;
        __m128 nLocal5 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal1), (Object_1414E75F0_1*)(&nLocal4));
        nLocal2 = nLocal5;
        __m128 nLocal6 = nLocal3;
        __m128 nLocal7 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal1), (Object_1414E75F0_1*)(&nLocal6));
        nLocal3 = nLocal7;
        Object_141853A30_4 tLocal8;
        sub_000000014110A000((Object_14110A000*)(&tLocal8), 0.899999976f, 0.899999976f, 0.400000006f);
        Object_141853A30_5 tLocal9;
        sub_000000014110A000((Object_14110A000*)(&tLocal9), 0.899999976f, 0.400000006f, 0.899999976f);
        void* pLocal10 = pArg2->p28;
        void* pLocal11 = pArg2->p28->p00->p78;
        __m128 nLocal12 = nLocal2;
        ((void (*)(void*, void*, float, void*))pLocal11)(pLocal10, &nLocal12, 10.0f, &tLocal8);
        void* pLocal13 = pArg2->p28;
        void* pLocal14 = pArg2->p28->p00->p78;
        __m128 nLocal15 = nLocal3;
        ((void (*)(void*, void*, float, void*))pLocal14)(pLocal13, &nLocal15, 10.0f, &tLocal9);
        Object_141853A30_8 tLocal16;
        sub_000000014110A000((Object_14110A000*)(&tLocal16), 0.800000012f, 0.800000012f, 0.800000012f);
        void* pLocal17 = pArg2->p28;
        void* pLocal18 = pArg2->p28->p00->p58;
        __m128 nLocal19 = nLocal3;
        __m128 nLocal20 = nLocal2;
        ((void (*)(void*, void*, void*, void*))pLocal18)(pLocal17, &nLocal20, &nLocal19, &tLocal16);
        return;
    }
    pArg1->p64 = g_0000000145FF26A0;
}
