// Starting point from Iblis-Resurrected, ReleaseAssert 0x140490DE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C9B880  D2Game\src\Unit\SUnit.cpp
// From D2MOO's SUNIT_IterateUnitsOfType (D2Game/src/UNIT/SUnit.cpp). The brief's Codex pairing
// (SUNIT_UpdateUnitPath) is another function. D2R also walks missiles, skips units in state 7 or 186,
// reads the next unit before the callback, and returns the unit the callback stopped on.
#include "D2Assert.h"

struct D2UnitStrc
{
    unsigned char unk0x00[0x158];
    D2UnitStrc* pListNext;
};
struct D2GameStrc
{
    unsigned char unk0x00[0x2230];
    D2UnitStrc* pUnitList[6][128];
};

typedef int(*SUNITITERATE)(D2GameStrc* ptGame, D2UnitStrc* pUnit, void* pArg);

int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80

// 0x0000000140C9B880
D2UnitStrc* SUNIT_IterateUnitsOfType(D2GameStrc* ptGame, int nType, void* pArg, SUNITITERATE pfnIterate)
{
#line 1839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(pfnIterate);

    D2UnitStrc** ppUnitList = nullptr;
    if (nType == 0)
    {
        ppUnitList = ptGame->pUnitList[0];
    }
    else if (nType == 1)
    {
        ppUnitList = ptGame->pUnitList[1];
    }
    else if (nType == 3)
    {
        ppUnitList = ptGame->pUnitList[4];
    }
    else
    {
        return nullptr;
    }

    for (int i = 0; i < 128; ++ppUnitList, ++i)
    {
        D2UnitStrc* pUnit = *ppUnitList;
        while (pUnit)
        {
            D2UnitStrc* pNext = pUnit->pListNext;
            if (!STATES_CheckState(pUnit, 7) && !STATES_CheckState(pUnit, 186) && pfnIterate(ptGame, pUnit, pArg) == 1)
            {
                return pUnit;
            }
            pUnit = pNext;
        }
    }

    return nullptr;
}
