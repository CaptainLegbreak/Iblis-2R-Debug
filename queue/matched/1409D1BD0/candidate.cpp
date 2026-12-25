// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140913940(void*, int, int);   // 0x0000000140913940
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x00000001409D1BD0
void SKILLS_GetPassiveState(void* pArg1, int nArg2, int nArg3)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return;
    }
    sub_0000000140913940(pArg1, nArg2, nArg3);
    sub_0000000140A81DE0((UNIT*)pArg1);
}
