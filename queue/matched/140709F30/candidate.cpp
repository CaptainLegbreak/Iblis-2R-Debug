// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140709F30;
struct Object_140709F30_1;
struct UNIT;
struct Object_140709F30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_140709F30
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

extern int g_0000000145C7D4A0[];   // 0x0000000145C7D4A0
extern int g_0000000145C7D5E0[];   // 0x0000000145C7D5E0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140709F30
void sub_0000000140709F30(Object_140709F30_1* pArg1, Object_140709F30* pArg2)
{
    int nLocal1 = 64;
    if (pArg2)
    {
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1->p08)), 6))
            {
                pArg1->n2C = g_0000000145C7D4A0[nLocal2];
                pArg1->n30 = g_0000000145C7D5E0[nLocal2];
                sub_000000014061AB90(pArg1, nLocal2);
            }
            else
            {
                pArg2->n2C = g_0000000145C7D4A0[nLocal2];
                pArg2->n30 = g_0000000145C7D5E0[nLocal2];
                sub_000000014061AB90(pArg2, nLocal2);
            }
        }
        return;
    }
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        pArg1->n2C = g_0000000145C7D4A0[nLocal3];
        pArg1->n30 = g_0000000145C7D5E0[nLocal3];
        if (pArg1->n20 == 176)
            pArg1->n00 ^= 0x4000;
        sub_000000014061AB90(pArg1, nLocal3);
    }
}
