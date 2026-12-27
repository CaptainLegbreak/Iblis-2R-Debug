// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

enum
{
    NUM_ELEMENTAL_TYPES = 13,
};
struct D2SeedStrc;
struct Object_140BF7980;
struct UNIT;
struct Object_140BF7980
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    char _unk0x130[0x14];
    int n144;                               // 0x144
};

extern int g_0000000145D18808[];   // 0x0000000145D18808
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140BF7980
void sub_0000000140BF7980(UNIT* pArg1, Object_140BF7980* pArg2, int nEType, int nArg4, int nArg5, int* pArg6, int* pArg7)
{
#line 2166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nEType >= 0 && nEType < NUM_ELEMENTAL_TYPES);
    if (nEType == 10)
    {
        nEType = g_0000000145D18808[sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 4)];
        if (nArg5 <= 0)
            nArg5 = 50;
        if (pArg7)
            *pArg7 = nEType;
    }
    int nLocal1 = -1;
    switch (nEType)
    {
    case 1:
        pArg2->n20 += nArg4;
        pArg2->n144 = 32;
        nLocal1 = 39;
        break;
    case 2:
        pArg2->n2C += nArg4;
        pArg2->n144 = 64;
        nLocal1 = 41;
        break;
    case 3:
        pArg2->n30 += nArg4;
        nLocal1 = 37;
        break;
    case 4:
        pArg2->n34 += nArg4;
        pArg2->n118 = nArg5;
        pArg2->n144 = 48;
        nLocal1 = 43;
        break;
    case 5:
        pArg2->n38 += nArg4;
        pArg2->n3C = nArg5;
        pArg2->n144 = 80;
        nLocal1 = 45;
        break;
    case 6:
        pArg2->n120 += nArg4;
        break;
    case 7:
        pArg2->n124 += nArg4;
        break;
    case 8:
        pArg2->n128 += nArg4;
        break;
    case 9:
        pArg2->n12C += nArg5;
        pArg2->n12C += nArg4;
        pArg2->n144 = 96;
        break;
    case 11:
        pArg2->n24 += nArg4;
        pArg2->n28 = nArg5;
        break;
    case 12:
        pArg2->n34 += nArg4;
        pArg2->n11C = nArg5;
        pArg2->n144 = 48;
        nLocal1 = 43;
        break;
    default:
        pArg2->n18 += nArg4;
    }
    if (pArg6)
        *pArg6 = nLocal1;
}
