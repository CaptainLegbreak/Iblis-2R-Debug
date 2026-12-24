// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048FE80 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C99C80  D2Game\src\Unit\SUnit.cpp
// From Iblis-Codex's SUNIT_GetServerUnit (1.14d 0x00552F60); D2R moves the list lookup into a helper.
#include "D2Assert.h"

struct D2GameStrc
{
    char pad0x0000[0x3630];
    struct D2UnitStrc* pTileList;   // +0x3630
};

struct D2UnitStrc
{
    int dwUnitType;                 // +0x00
    int dwClassId;                  // +0x04
    int dwUnitId;                   // +0x08
    char pad0x0C[0x158 - 0x0C];
    D2UnitStrc* pListNext;          // +0x158
};

D2UnitStrc** sub_00000001404925B0(int nUnitType, D2GameStrc* pGame, int nUnitGUID);

// 0x0000000140C99C80
D2UnitStrc* SUNIT_GetServerUnit(D2GameStrc* ptGame, int nUnitType, int nUnitGUID)
{
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);

    D2UnitStrc** ppUnitList;
    if (nUnitType == 5)
    {
        ppUnitList = &ptGame->pTileList;
    }
    else
    {
        ppUnitList = sub_00000001404925B0(nUnitType, ptGame, nUnitGUID);
    }

    if (ppUnitList)
    {
        for (D2UnitStrc* pUnit = *ppUnitList; pUnit; pUnit = pUnit->pListNext)
        {
            if (pUnit->dwUnitId == nUnitGUID)
            {
                return pUnit;
            }
        }
    }

    return 0;
}
