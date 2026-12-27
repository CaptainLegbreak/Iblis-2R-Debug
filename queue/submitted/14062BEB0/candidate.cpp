// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_000000014062BD10(void*, void*, int);   // 0x000000014062BD10
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AF2260(void*);   // 0x0000000140AF2260
void sub_0000000140AF22A0(void*, int);   // 0x0000000140AF22A0

// 0x000000014062BEB0
void sub_000000014062BEB0(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal2 = sub_0000000140AF2260(pArg1);
    if (nLocal2 == 0)
    {
        sub_000000014062BD10(pArg1, pLocal1, sub_0000000140AF1AE0(pArg1));
        nLocal2 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 35) + 10;
    }
    sub_0000000140AF22A0(pArg1, nLocal2 - 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
