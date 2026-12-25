// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403351B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D1C80  D2Common\src\Stats\States.cpp
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text)     ((void)((expr) || ([](...) -> bool {         static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true };         return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
unsigned char UNITS_GetDataSet(const UNIT* pUnit);   // 0x00000001409F3830
int DataTablesGetNumStates(unsigned char nDataSet);   // 0x0000000140573F50
int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
int STATLIST_CheckState(UNIT* pUnit, int nState);   // 0x0000000140913CA0

// 0x00000001409D1C80
int STATES_CheckState(UNIT* pUnit, int nState)
{
    switch (UnitGetType(pUnit))
    {
    case 0:
    case 1:
    case 3:
#line 46 "D:\jenkins\workspace\diablo2_pipeline\Source\D2Common\src\Stats\States.cpp"
        D2_ASSERT_TEXT(nState >= 0 && nState < DataTablesGetNumStates(UNITS_GetDataSet(pUnit)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
        if (nState >= 0 && nState < DataTablesGetNumStates(UNITS_GetDataSet(pUnit)))
        {
            return STATLIST_CheckState(pUnit, nState);
        }
        break;
    }
    return 0;
}
