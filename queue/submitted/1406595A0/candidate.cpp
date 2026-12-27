// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwMode;                         // 0x0C
    char _unk0x10[0x118];
    int dwFlagEx;                       // 0x128
    char _unk0x12C[0xC];
    long long pTimer;                   // 0x138
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void sub_00000001404B0A10(UNIT*);   // 0x00000001404B0A10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001406595A0
bool OBJECT_AnimCycleUpdate(UNIT* pArg1)
{
    if (!pArg1->dwFlagEx)
    {
        pArg1->pTimer = (long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64);
        pArg1->dwFlagEx = 1;
    }
    if (!(pArg1->pTimer % 64) && pArg1->dwMode != 1)
    {
        pArg1->dwMode = 1;
        sub_00000001403A02E0(pArg1);
    }
    ++pArg1->pTimer;
    if (pArg1->dwMode == 2)
    {
        unsigned long long nLocal1 = (long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 64);
        void* pLocal2 = (void*)pArg1->pTimer;
        pArg1->pTimer = (long long)((char*)pLocal2 + nLocal1);
        pArg1->dwMode = 0;
        sub_00000001403A02E0(pArg1);
    }
    sub_00000001404B0A10(pArg1);
    return true;
}
