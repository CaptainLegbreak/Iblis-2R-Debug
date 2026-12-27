// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140AF4FB0;
struct UNIT;
struct Unit;
struct Object_140AF4FB0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140AF4FB0
bool sub_0000000140AF4FB0(Unit* pArg1, Unit* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 337, 0);
    int nLocal2 = sub_0000000140491050(UNITS_GetSeed((UNIT*)pArg1), 0, 100);
    if (nLocal2 < nLocal1)
        return true;
    int nLocal3 = sub_0000000140912590(pArg1, 141, 0);
    Object_140AF4FB0 tLocal4;
    if (nLocal3 != 0 && (tLocal4.n00 = sub_0000000140491050(UNITS_GetSeed((UNIT*)pArg1), 0, 100)) < nLocal3)
        return true;
    if (pArg2)
    {
        int nLocal5 = SKILLS_GetWeaponMasteryBonus(pArg1, pArg2, nullptr, 2);
        if (nLocal5 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 100) < nLocal5)
            return true;
    }
    return false;
}
