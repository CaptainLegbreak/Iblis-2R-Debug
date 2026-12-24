// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034B620 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409F7240  D2Common\src\Units\Units.cpp
// D2R-only: caches two per-unit values keyed by unit type and class, recomputing them when either changes.
#include "D2Assert.h"

struct D2UnitStrc
{
    int dwUnitType;
    int dwClassId;
    char _unk0x08[0x170];
    int nCachedUnitType;        // +0x178
    int nCachedClassId;         // +0x17C
    int nCachedValueA;          // +0x180
    int nCachedValueB;          // +0x184
};

int sub_00000001409F70C0(D2UnitStrc* pUnit);   // 0x00000001409F70C0
int sub_00000001403482C0(D2UnitStrc* pUnit);

// 0x00000001409F7240
int sub_00000001409F7240_GetCachedValue(D2UnitStrc* pUnit)
{
#line 1792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);

    if (pUnit->nCachedUnitType == pUnit->dwUnitType && pUnit->nCachedClassId == pUnit->dwClassId)
    {
#line 1804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(hUnit->tCachedSizeInfo.nSizeY == UnitCalculateSizeY(hUnit));
    }
    else
    {
        pUnit->nCachedUnitType = pUnit->dwUnitType;
        pUnit->nCachedClassId = pUnit->dwClassId;
        pUnit->nCachedValueA = sub_00000001409F70C0(pUnit);
        pUnit->nCachedValueB = sub_00000001403482C0(pUnit);
    }

    return pUnit->nCachedValueB;
}
