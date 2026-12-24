// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F5940 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140911C30  D2Common\src\Stats\Stats.cpp
// From Iblis-Codex's STATLIST_GetStatListFromUnitAndState (1.14d 0x006256B0) and
// D2Common_GetStateFromStatListEx, which D2R inlines.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2StatListStrc
{
    unsigned char unk0x00[0x20];
    int nState;
    unsigned char unk0x24[0x44];
    D2StatListStrc* pNextListForCurrentFlag;
};
struct D2StatListExStrc
{
    unsigned char unk0x00[0x1C];
    int dwFlags;
    unsigned char unk0x20[0x70];
    D2StatListStrc* pMyLastList;
    D2StatListStrc* pMyStats;
};

D2StatListExStrc* UNITS_GetStatListEx(D2UnitStrc* pUnit);   // 0x00000001409F4E40

inline D2StatListStrc* D2Common_GetStateFromStatListEx(D2StatListExStrc* pStatListEx, int hUnit)
{
    if (!hUnit)
    {
#line 2395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT(hUnit);
        return nullptr;
    }

    for (D2StatListStrc* pStatList = pStatListEx->pMyLastList; pStatList; pStatList = pStatList->pNextListForCurrentFlag)
    {
        if (pStatList->nState == hUnit)
        {
            return pStatList;
        }
    }

    for (D2StatListStrc* pStatList = pStatListEx->pMyStats; pStatList; pStatList = pStatList->pNextListForCurrentFlag)
    {
        if (pStatList->nState == hUnit)
        {
            return pStatList;
        }
    }

    return nullptr;
}

// 0x0000000140911C30
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* pUnit, int nState)
{
#line 2403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG))));
    D2StatListExStrc* pStatListEx = UNITS_GetStatListEx(pUnit);
    if (!pStatListEx)
    {
        return nullptr;
    }

    D2_ASSERT(pStatListEx->dwFlags < 0);
    if (pStatListEx->dwFlags >= 0)
    {
        return nullptr;
    }

    return D2Common_GetStateFromStatListEx(pStatListEx, nState);
}
