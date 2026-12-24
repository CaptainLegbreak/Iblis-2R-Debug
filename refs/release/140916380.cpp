// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F8290 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140916380  STATLIST_ExpireUnitStatlist (D2MOO D2StatList.cpp): expires the item's extended stat list
// mxl2012-d2r: "Detach (target, item): takes the item's stat list out of its owner (0x2f6e50)".
#include "D2Assert.h"

struct D2UnitStrc;
struct D2StatListExStrc;

D2StatListExStrc* UNITS_GetStatListEx(D2UnitStrc* pUnit);   // 0x00000001409F4E40
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int sub_00000001409116E0(unsigned char nDataFlag, void* pArg);   // 0x00000001409116E0

// 0x0000000140916380
void STATLIST_ExpireUnitStatlist(D2UnitStrc* pUnit, D2UnitStrc* hDye)
{
#line 3631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hDye);
    if (!hDye)
    {
        return;
    }

    D2StatListExStrc* pStatListEx = UNITS_GetStatListEx(hDye);
    if (pStatListEx)
    {
        sub_00000001409116E0(UNITS_GetDataSet(hDye), pStatListEx);
    }
}
