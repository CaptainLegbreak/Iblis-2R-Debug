// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

void sub_00000001404AE440(void*, unsigned char, int, int);   // 0x00000001404AE440
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404AE680(UNIT*);   // 0x00000001404AE680
void sub_00000001404AE700(UNIT*);   // 0x00000001404AE700
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
int sub_00000001404AE7E0(UNIT*, UNIT*);   // 0x00000001404AE7E0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x00000001404AEC90
void sub_00000001404AEC90(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (MONSTERS_IsDead(pArg1))
        return;
    if (sub_00000001404AE7E0(pArg1, pArg2))
    {
        sub_00000001404AE680(pArg1);
        return;
    }
    if (nLocal1 != 1)
        return;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 40)
    {
        sub_00000001404AE780(pArg1, 20);
        sub_00000001404AE700(pArg1);
        return;
    }
    sub_00000001404AE440(pArg1, 4, 1, 0);
}
