// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D5230 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2StatListStrc;

D2StatListStrc* sub_0000000140912D10(D2UnitStrc* pUnit, int nState, unsigned int nFlags); // 0x0000000140912D10
void STATLIST_MergeStatLists(D2UnitStrc* pUnit, D2StatListStrc* pStatList, int bType); // 0x0000000140911120
void STATLIST_SetState(D2StatListStrc* list, int state);
D2StatListStrc* STATLIST_AllocStatList(unsigned int nFlags, unsigned int dwTimeout, int nUnitType, int nUnitGUID);
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char*, int); // 0x00000001409F3D30

// 0x0000000140B1D160
D2StatListStrc* ITEMMODS_GetOrCreateStatList(D2UnitStrc* pOwner, D2UnitStrc* hItem, int nState, unsigned int nFlags)
{
    D2StatListStrc* hStatsList;
    if (pOwner)
    {
        hStatsList = sub_0000000140912D10(pOwner, nState, nFlags);
        if (!hStatsList)
        {
            hStatsList = STATLIST_AllocStatList(nFlags, 0, 4, UNITS_GetUnitId(pOwner, __FILE__, __LINE__));
            STATLIST_MergeStatLists(pOwner, hStatsList, 1);
            STATLIST_SetState(hStatsList, nState);
        }
    }
    else
    {
        hStatsList = sub_0000000140912D10(hItem, nState, nFlags);
        if (!hStatsList)
        {
            hStatsList = STATLIST_AllocStatList(nFlags, 0, 4, UNITS_GetUnitId(hItem, __FILE__, __LINE__));
            STATLIST_MergeStatLists(hItem, hStatsList, 1);
            STATLIST_SetState(hStatsList, nState);
        }
    }
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    return hStatsList;
}
