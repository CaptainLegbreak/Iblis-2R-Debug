// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

unsigned long long sub_00000001403B7930(char const*);   // 0x00000001403B7930

// 0x0000000140B535A0
int sub_0000000140B535A0(int* pArg1, int* pArg2)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(sub_00000001403B7930((char const*)pArg1) <= 8, "SStrLen((const char*)pdwName1) <= 8");
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp"
    D2_ASSERT_TEXT(sub_00000001403B7930((char const*)pArg2) <= 8, "SStrLen((const char*)pdwName2) <= 8");
    int nLocal1 = *pArg1;
    int nLocal2 = *pArg2;
    ++pArg2;
    ++pArg1;
    if (nLocal1 != nLocal2)
        return 0;
    if (*pArg1 != *pArg2)
        return 0;
    return 1;
}
