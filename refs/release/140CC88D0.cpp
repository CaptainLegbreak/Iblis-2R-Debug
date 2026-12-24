// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404A7DF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140CC88D0  Source/D2Game/Ai/AiTactics.cpp
// iblis: std:c++17
// D2R-only (AI tactics): moves the unit away from a target unit's position (0x1404A7540, walking, by the given
// distance; flag 4 when asked). For a distance over 5 the monster's +0x38 object from its monster data (CmnAccess.h's
// checked accessor, lines 312 and 319) first gets mode 0 with that distance (0x1404473F0). Both units are asserted
// (line 539); 0 without them.
#include "D2Assert.h"

struct D2GameStrc;
struct D2DynamicPathStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct D2AiParamStrc;

struct D2MonsterDataStrc
{
    char _unk0x00[0x38];
    D2AiParamStrc* pAiParam;                         // +0x38
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    int dwClassId;                                   // +0x04
    char _unk0x08[0x8];
    D2MonsterDataStrc* pMonsterData;                 // +0x10
    char _unk0x18[0x20];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
void sub_0000000140C17420(D2AiParamStrc* pAiParam, int nMode, int nArg, unsigned char nFlag);   // 0x0000000140C17420
int sub_00000001404A7540(D2GameStrc* pGame, D2UnitStrc* pUnit, unsigned int nX, unsigned int nY, unsigned char nDistance, int bRun, unsigned short nSteps);

inline D2AiParamStrc* MONSTER_GetAiParam(D2UnitStrc* pUnit)
{
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(hUnit && hTarget);
    if (pUnit && UNITS_GetUnitType(pUnit) == 1)
    {
        D2_ASSERT(pUnit->pMonsterData);
        if (!pUnit->pMonsterData)
        {
            return nullptr;
        }

        return pUnit->pMonsterData->pAiParam;
    }

    return nullptr;
}

inline void* MONSTER_GetUnk38(D2MonsterDataStrc* pMonsterData)
{
    return pMonsterData ? pMonsterData->pAiParam : nullptr;
}

static __forceinline int UNITS_GetXPosition(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
    }
}

static __forceinline int UNITS_GetYPosition(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        return pUnit->pDynamicPath ? PATH_GetYPosition(pUnit->pDynamicPath) : 0;
    }
}

// 0x0000000140CC88D0
int sub_0000000140CC88D0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, unsigned char nDistance, int bFlag)
{
    D2_ASSERT(pUnit && pTarget);
    if (!pUnit || !pTarget)
    {
        return 0;
    }

    if (nDistance > 5)
    {
        sub_0000000140C17420(MONSTER_GetAiParam(pUnit), 0, 0, nDistance);
    }

    const unsigned short nSteps = bFlag ? 4 : 0;
    return sub_00000001404A7540(pGame, pUnit, UNITS_GetXPosition(pTarget), UNITS_GetYPosition(pTarget), nDistance, 0, nSteps);
}
