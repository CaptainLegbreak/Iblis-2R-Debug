// 0x0000000140CC9B00  Source/D2Game/Ai/AiTactics.cpp
// iblis: std:c++17
// D2R-only (AI tactics): passes a mode (1 becomes 7) to 0x1404473F0 for the monster's +0x38 object from its monster
// data, read through CmnAccess.h's checked accessors (asserts at lines 312 and 319); null for a unit that is not a
// monster.
#include "D2Assert.h"

struct D2AiParamStrc;

struct D2MonsterDataStrc
{
    char _unk0x00[0x38];
    D2AiParamStrc* pAiParam;                         // +0x38
};

struct D2UnitStrc
{
    int dwUnitType;                                  // +0x00
    int dwClassId;                                   // +0x04
    char _unk0x08[0x8];
    D2MonsterDataStrc* pMonsterData;                 // +0x10
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
void sub_0000000140C17420(D2AiParamStrc* pAiParam, int nMode, int nArg, unsigned char nFlag);   // 0x0000000140C17420

D2AiParamStrc* MONSTER_GetAiParam(D2UnitStrc* pUnit);   // 0x0000000140C1DED0

// 0x0000000140CC9B00
void sub_0000000140CC9B00(D2UnitStrc* pUnit, int nMode, int nArg, unsigned char nFlag)
{
    if (nMode == 1)
    {
        nMode = 7;
    }

    sub_0000000140C17420(MONSTER_GetAiParam(pUnit), nMode, nArg, nFlag);
}
