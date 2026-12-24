// Starting point from Iblis-Resurrected, ReleaseAssert 0x140490300 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C99D50  D2Game\src\Unit\SUnit.cpp
// SUNIT_GetOwner, from Iblis-Codex (1.14d 0x00552FD0, Source/D2Game/UNIT/SUnit.cpp): the unit's stored owner, when
// it stores owner info (flag 0x400); SUNIT_GetServerUnit (0x14048FE80, verified) is inlined, as in the original.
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
    char pad0x0C[0xE8 - 0x0C];
    int dwOwnerType;                // +0xE8
    int dwOwnerGUID;                // +0xEC
    char pad0xF0[0x158 - 0xF0];
    D2UnitStrc* pListNext;          // +0x158
};

int sub_00000001409F3980(D2UnitStrc* pUnit, int nFlag);   // 0x00000001409F3980
D2UnitStrc** sub_00000001404925B0(int nUnitType, D2GameStrc* pGame, int nUnitGUID);

// 0x0000000140C99C80
D2UnitStrc* SUNIT_GetServerUnit(D2GameStrc* hUnit, int nUnitType, int nUnitGUID)
{
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);

    D2UnitStrc** ppUnitList;
    if (nUnitType == 5)
    {
        ppUnitList = &hUnit->pTileList;
    }
    else
    {
        ppUnitList = sub_00000001404925B0(nUnitType, hUnit, nUnitGUID);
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

// 0x0000000140C99D50
D2UnitStrc* SUNIT_GetOwner(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    if (!pUnit)
    {
        return nullptr;
    }

    if (!sub_00000001409F3980(pUnit, 0x400))
    {
        return nullptr;
    }

    return SUNIT_GetServerUnit(pGame, pUnit->dwOwnerType, pUnit->dwOwnerGUID);
}
