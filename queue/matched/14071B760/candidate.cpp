// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014071B760
int sub_000000014071B760(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    pLocal3->nParam1 = UnitGetGameX(pLocal1);
    pLocal3->n28 = UnitGetGameY(pLocal1);
    return 1;
}
