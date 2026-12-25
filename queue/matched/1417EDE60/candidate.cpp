// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1414E7560;
struct Object_1414E7590;
struct Object_1414E75C0;
struct Object_141801700;
struct Object_141801700_1;
struct Object_1418041C0;
struct Object_1417EDE60;
struct Object_1417EDE60_1;
struct Object_1417EDE60
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x7C];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    char _unk0xE4[0xE];
    short nF2;                          // 0xF2
    char _unk0xF4[0x4C];
    void* p140;                         // 0x140
    char _unk0x148[0x28];
    void* p170;                         // 0x170
    char _unk0x178[0x1CD];
    unsigned char n345;                 // 0x345
};
struct Object_1417EDE60_1
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E7560(Object_1414E7560*);   // 0x00000001414E7560
__m128 sub_00000001414E7590(Object_1414E7590*);   // 0x00000001414E7590
__m128 sub_00000001414E75C0(Object_1414E75C0*);   // 0x00000001414E75C0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0

// 0x00000001417EDE60
void sub_00000001417EDE60(Object_1417EDE60* pArg1)
{
    pArg1->n345 = 1;
    if (pArg1->nF2 > 0)
    {
        int nLocal1 = pArg1->nE2;
        for (; nLocal1 < pArg1->nDC; ++nLocal1)
        {
            __m128 nLocal2 = ((__m128*)pArg1->p50)[nLocal1];
            int nLocal3 = (short)((unsigned short*)pArg1->p58)[nLocal1 << 2];
            int nLocal4 = (short)((unsigned short*)pArg1->p58)[nLocal1 * 4 + 1];
            int nLocal5 = (short)((unsigned short*)pArg1->p58)[nLocal1 * 4 + 2];
            int nLocal6 = (short)((unsigned short*)pArg1->p58)[nLocal1 * 4 + 3];
            void* pLocal7 = (Object_1417EDE60_1*)pArg1->p170 + nLocal3;
            void* pLocal8 = (Object_1417EDE60_1*)pArg1->p170 + nLocal4;
            void* pLocal9 = (Object_1417EDE60_1*)pArg1->p170 + nLocal5;
            void* pLocal10 = (Object_1417EDE60_1*)pArg1->p170 + nLocal6;
            __m128 nLocal11 = nLocal2;
            __m128 nLocal12 = sub_00000001414E7560((Object_1414E7560*)(&nLocal11));
            __m128 nLocal13 = nLocal2;
            __m128 nLocal14 = sub_00000001414E7590((Object_1414E7590*)(&nLocal13));
            __m128 nLocal15 = nLocal2;
            __m128 nLocal16 = sub_00000001414E75C0((Object_1414E75C0*)(&nLocal15));
            __m128 nLocal17 = nLocal2;
            __m128 nLocal18 = sub_00000001418041C0((Object_1418041C0*)(&nLocal17));
            __m128 nLocal19 = g_0000000145FEB050;
            __m128 nLocal20 = ((__m128*)pArg1->p00)[nLocal1];
            __m128 nLocal21 = nLocal20;
            __m128 nLocal22 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal7, (Object_141123AD0*)(&nLocal21));
            __m128 nLocal23 = nLocal22;
            __m128 nLocal24 = nLocal12;
            __m128 nLocal25 = sub_00000001414DCC20(&nLocal24, &nLocal23);
            __m128 nLocal26 = nLocal25;
            sub_0000000141801700((Object_141801700*)(&nLocal19), (Object_141801700_1*)(&nLocal26));
            __m128 nLocal27 = nLocal20;
            __m128 nLocal28 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal8, (Object_141123AD0*)(&nLocal27));
            __m128 nLocal29 = nLocal28;
            __m128 nLocal30 = nLocal14;
            __m128 nLocal31 = sub_00000001414DCC20(&nLocal30, &nLocal29);
            __m128 nLocal32 = nLocal31;
            sub_0000000141801700((Object_141801700*)(&nLocal19), (Object_141801700_1*)(&nLocal32));
            __m128 nLocal33 = nLocal20;
            __m128 nLocal34 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal9, (Object_141123AD0*)(&nLocal33));
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = nLocal16;
            __m128 nLocal37 = sub_00000001414DCC20(&nLocal36, &nLocal35);
            __m128 nLocal38 = nLocal37;
            sub_0000000141801700((Object_141801700*)(&nLocal19), (Object_141801700_1*)(&nLocal38));
            __m128 nLocal39 = nLocal20;
            __m128 nLocal40 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal10, (Object_141123AD0*)(&nLocal39));
            __m128 nLocal41 = nLocal40;
            __m128 nLocal42 = nLocal18;
            __m128 nLocal43 = sub_00000001414DCC20(&nLocal42, &nLocal41);
            __m128 nLocal44 = nLocal43;
            sub_0000000141801700((Object_141801700*)(&nLocal19), (Object_141801700_1*)(&nLocal44));
            ((__m128*)pArg1->p140)[nLocal1] = nLocal19;
        }
        return;
    }
    int nLocal45 = pArg1->nE2;
    for (; nLocal45 < pArg1->nDC; ++nLocal45)
    {
        ((__m128*)pArg1->p140)[nLocal45] = ((__m128*)pArg1->p00)[nLocal45];
    }
}
