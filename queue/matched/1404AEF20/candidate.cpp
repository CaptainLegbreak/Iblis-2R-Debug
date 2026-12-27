// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

void sub_00000001404AE240(void*, void*, unsigned char, int, int);   // 0x00000001404AE240
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404AE440(void*, unsigned char, int, int);   // 0x00000001404AE440
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404AE680(UNIT*);   // 0x00000001404AE680
void sub_00000001404AE700(UNIT*);   // 0x00000001404AE700
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
int sub_00000001404AE7E0(UNIT*, UNIT*);   // 0x00000001404AE7E0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

// 0x00000001404AEF20
void sub_00000001404AEF20(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3)
{
    if (MONSTERS_IsDead(pArg1))
        return;
    if (sub_00000001404AE7E0(pArg1, pArg2))
    {
        sub_00000001404AE680(pArg1);
        return;
    }
    D2SeedStrc* pLocal1;
    switch ((int)UnitGetMode((UNIT const*)pArg1))
    {
    case 1:
        if (nArg3 <= 1)
        {
            sub_00000001404AE240(pArg1, pArg2, 4, 1, 0);
            break;
        }
        pLocal1 = UNITS_GetSeed(pArg1);
        if (sub_0000000140491090(pLocal1, 100) < 75)
        {
            sub_00000001404AE780(pArg1, 32);
            sub_00000001404AE700(pArg1);
            break;
        }
        sub_00000001404AE440(pArg1, 4, 1, 0);
    }
}
