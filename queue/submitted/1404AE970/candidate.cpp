// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

void sub_00000001404AE240(void*, void*, unsigned char, int, int);   // 0x00000001404AE240
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404AE440(void*, unsigned char, int, int);   // 0x00000001404AE440
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404AE970
void sub_00000001404AE970(UNIT* pArg1, void* pArg2, unsigned int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) != 1)
        return;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    if (nArg3 < 5)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 66)
            sub_00000001404AE240(pArg1, pArg2, 8, 1, 30);
        else
            sub_00000001404AE440(pArg1, 12, 1, 30);
        return;
    }
    sub_00000001404AE440(pArg1, 9, 1, 0);
}
