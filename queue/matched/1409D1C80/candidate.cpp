// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Unit;

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
unsigned int StatsGetState(Unit*, int);   // 0x0000000140913CA0
// iblis: differs two functions of one name and one prototype are called here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409D1C80
int StatsGetState_1409D1C80(void* pArg1, int nArg2)
{
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    case 1:
    case 3:
        break;
    default:
        return 0;
    }
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return 0;
    }
    return StatsGetState((Unit*)pArg1, nArg2);
}
