// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_141123AD0 Object_141123AD0;
typedef struct Object_141123AD0_1 Object_141123AD0_1;
typedef struct Object_1417EF170 Object_1417EF170;
typedef struct Object_1417EF170_1 Object_1417EF170_1;
typedef struct Object_1417EF170_2 Object_1417EF170_2;
typedef struct Object_1417EF170 Object_1417EF170;
typedef struct Object_1417EF170_4 Object_1417EF170_4;
typedef struct Object_1417EF170_5 Object_1417EF170_5;
struct Object_1417EF170
{
    long long _unk0x00[8];
};
struct Object_1417EF170_1
{
    void* _unk0x00[8];
};
struct Object_1417EF170_2
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
    char _unk0x88[0x66];
    short nEE;                          // 0xEE
    char _unk0xF0[0x18];
    void* p108;                         // 0x108
    char _unk0x110[0xC0];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_1417EF170_4
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    void* p78;                          // 0x78
};
struct Object_1417EF170_5
{
    Object_1417EF170_4* p00;            // 0x00
};

__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
void* sub_00000001418052F0(void*, void*);   // 0x00000001418052F0

// 0x00000001417EF170
void sub_00000001417EF170(Object_1417EF170_2* pArg1, Object_1417EF170_5* pArg2, int nArg3, void* pArg4)
{
    Object_1417EF170_1 tLocal1;
    Object_1417EF170 tLocal2;
    tLocal2 = *(Object_1417EF170*)sub_00000001418052F0(&tLocal1, &pArg1->n1D0);
    if (nArg3 == -1)
    {
        int nLocal3 = 0;
        for (; nLocal3 < pArg1->nEE; ++nLocal3)
        {
            int nLocal4 = (short)((unsigned short*)pArg1->p80)[nLocal3 * 3];
            int nLocal5 = (short)((unsigned short*)pArg1->p80)[nLocal3 * 3 + 1];
            int nLocal6 = (short)((unsigned short*)pArg1->p80)[nLocal3 * 3 + 2];
            __m128 nLocal7 = ((__m128*)pArg1->p108)[nLocal4];
            __m128 nLocal8 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal7));
            __m128 nLocal9 = ((__m128*)pArg1->p108)[nLocal5];
            __m128 nLocal10 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal9));
            __m128 nLocal11 = ((__m128*)pArg1->p108)[nLocal6];
            __m128 nLocal12 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal11));
            void* pLocal13 = pArg2->p00->p58;
            __m128 nLocal14 = nLocal8;
            __m128 nLocal15 = nLocal12;
            ((void (*)(void*, void*, void*, void*))pLocal13)(pArg2, &nLocal15, &nLocal14, pArg4);
            void* pLocal16 = pArg2->p00->p58;
            __m128 nLocal17 = nLocal10;
            __m128 nLocal18 = nLocal12;
            ((void (*)(void*, void*, void*, void*))pLocal16)(pArg2, &nLocal18, &nLocal17, pArg4);
            void* pLocal19 = pArg2->p00->p78;
            __m128 nLocal20 = nLocal12;
            ((void (*)(void*, void*, float, void*))pLocal19)(pArg2, &nLocal20, 4.0f, pArg4);
        }
        return;
    }
    int nLocal21 = nArg3;
    int nLocal22 = (short)((unsigned short*)pArg1->p80)[nLocal21 * 3];
    int nLocal23 = (short)((unsigned short*)pArg1->p80)[nLocal21 * 3 + 1];
    int nLocal24 = (short)((unsigned short*)pArg1->p80)[nLocal21 * 3 + 2];
    __m128 nLocal25 = ((__m128*)pArg1->p108)[nLocal22];
    __m128 nLocal26 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal25));
    __m128 nLocal27 = ((__m128*)pArg1->p108)[nLocal23];
    __m128 nLocal28 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal27));
    __m128 nLocal29 = ((__m128*)pArg1->p108)[nLocal24];
    __m128 nLocal30 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal29));
    void* pLocal31 = pArg2->p00->p58;
    __m128 nLocal32 = nLocal26;
    __m128 nLocal33 = nLocal30;
    ((void (*)(void*, void*, void*, void*))pLocal31)(pArg2, &nLocal33, &nLocal32, pArg4);
    void* pLocal34 = pArg2->p00->p58;
    __m128 nLocal35 = nLocal28;
    __m128 nLocal36 = nLocal30;
    ((void (*)(void*, void*, void*, void*))pLocal34)(pArg2, &nLocal36, &nLocal35, pArg4);
    void* pLocal37 = pArg2->p00->p78;
    __m128 nLocal38 = nLocal30;
    ((void (*)(void*, void*, float, void*))pLocal37)(pArg2, &nLocal38, 4.0f, pArg4);
}
