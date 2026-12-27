// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SkillStrc;
struct UNIT;
struct Object_1408A9610;
struct Object_1408A9610
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001408A9610
int sub_00000001408A9610(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    Object_1408A9610* pLocal2 = (Object_1408A9610*)pLocal1;
    void* pLocal3 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    pLocal2->n24 = UnitGetGameX((UNIT*)pLocal3);
    pLocal2->n28 = UnitGetGameY((UNIT*)pLocal3);
    return 1;
}
