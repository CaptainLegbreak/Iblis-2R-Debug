// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct Object_1417EEF60 Object_1417EEF60;
typedef struct Object_1417EEF60_1 Object_1417EEF60_1;
typedef struct Object_1417EEF60_2 Object_1417EEF60_2;
typedef struct Object_1417EEF60 Object_1417EEF60;
typedef struct Object_1417EEF60_4 Object_1417EEF60_4;
typedef struct Object_1417EEF60_5 Object_1417EEF60_5;
typedef struct Object_1417EEF60_6 Object_1417EEF60_6;
struct Object_1417EEF60
{
    long long _unk0x00[8];
};
struct Object_1417EEF60_1
{
    void* _unk0x00[8];
};
struct Object_1417EEF60_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    char _unk0x78[0x90];
    void* p108;                         // 0x108
    char _unk0x110[0xC0];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_1417EEF60_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1417EEF60_5
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_1417EEF60_6
{
    Object_1417EEF60_5* p00;            // 0x00
};

__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
void* sub_00000001418052F0(void*, void*);   // 0x00000001418052F0

// 0x00000001417EEF60
void sub_00000001417EEF60(Object_1417EEF60_2* pArg1, Object_1417EEF60_6* pArg2, void* pArg3, short nArg4, void* pArg5)
{
    Object_1417EEF60 tLocal2;
    Object_1417EEF60_1 tLocal1;
    tLocal2 = *(Object_1417EEF60*)sub_00000001418052F0(&tLocal1, &pArg1->n1D0);
    int nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        Object_1417EEF60_4* pLocal4 = (Object_1417EEF60_4*)((int*)pArg3 + nLocal3);
        int nLocal5 = pLocal4->n00;
        int nLocal6 = pLocal4->n02;
        int nLocal7 = nLocal5;
        for (; nLocal7 < nLocal6; ++nLocal7)
        {
            int nLocal8 = (short)((unsigned short*)pArg1->p70)[nLocal7 * 2];
            int nLocal9 = (short)((unsigned short*)pArg1->p70)[nLocal7 * 2 + 1];
            __m128 nLocal10 = ((__m128*)pArg1->p108)[nLocal8];
            __m128 nLocal11 = sub_0000000141123AD0(&tLocal2, &nLocal10);
            __m128 nLocal12 = ((__m128*)pArg1->p108)[nLocal9];
            __m128 nLocal13 = sub_0000000141123AD0(&tLocal2, &nLocal12);
            void* pLocal14 = pArg2->p00->p58;
            __m128 nLocal15 = nLocal13;
            __m128 nLocal16 = nLocal11;
            ((void (*)(void*, void*, void*, void*))pLocal14)(pArg2, &nLocal16, &nLocal15, pArg5);
        }
    }
}
