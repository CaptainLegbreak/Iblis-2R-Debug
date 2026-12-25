// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_00000001460164C0[];   // 0x00000001460164C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_0000000140913EA0(UNIT*);   // 0x0000000140913EA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x00000001409D1D40
void sub_00000001409D1D40(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    if (nLocal1 && nLocal1 != 1)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
        D2_ASSERT_TEXT(false, "0");
        return;
    }
    void* pLocal2 = sub_0000000140913EA0((UNIT*)pArg1);
    if (!pLocal2)
    {
        return;
    }
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
    {
        return;
    }
    if (nArg3)
    {
        ((int*)pLocal2)[nArg2 >> 5] |= ((int*)gdwBitMasks)[nArg2 & 31];
    }
    else
    {
        ((int*)pLocal2)[nArg2 >> 5] &= ((int*)g_00000001460164C0)[nArg2 & 31];
    }
    sub_0000000140A81DE0((UNIT*)pArg1);
}
