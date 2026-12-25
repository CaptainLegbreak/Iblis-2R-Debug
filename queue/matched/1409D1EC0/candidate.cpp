// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140573F50(unsigned char);   // 0x0000000140573F50
void* sub_0000000140913EA0(UNIT*);   // 0x0000000140913EA0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D1EC0
int sub_00000001409D1EC0(UNIT* pArg1, int nArg2)
{
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < sub_0000000140573F50(UNITS_GetDataSet((UNIT const*)pArg1)), "nShift >= 0 && nShift < DataTablesGetNumStates(UnitGetGameVersion(hUnit))");
    if (nArg2 < 0 || nArg2 >= sub_0000000140573F50(UNITS_GetDataSet((UNIT const*)pArg1)))
        return 0;
    int* pLocal1 = (int*)sub_0000000140913EA0(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}
