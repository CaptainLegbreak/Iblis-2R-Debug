// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404ADFA0
int sub_00000001404ADFA0(UNIT* pArg1, UNIT* pArg2, UNIT** pArg3, int* pArg4)
{
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 0 && nLocal1 != 1)
        return 0;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 == 0)
    {
        if (nLocal2 != 0 && nLocal2 != 17)
            return 0;
    }
    else if (nLocal2 != 0 && nLocal2 != 12)
        return 0;
    int nLocal3 = sub_00000001409A26A0(pArg1, pArg2);
    if (nLocal3 < 3 || nLocal3 > 25)
        return 0;
    if (sub_00000001409A26A0(pArg2, sub_000000014039CEC0(sub_0000000140367E00())) <= 7)
        return 0;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
    {
        *pArg4 = nLocal3;
        *pArg3 = pArg2;
    }
    return 0;
}
