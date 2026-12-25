// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern char g_00000001499C4360[];   // 0x00000001499C4360
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140BEA8C0(void*, void*, int, int, int);   // 0x0000000140BEA8C0

// 0x0000000140BEAAC0
void sub_0000000140BEAAC0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg2);
#line 2096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(((long long*)g_00000001499C4360)[UnitGetMode((UNIT const*)pArg2)], "sgpfnDoMode[UnitGetMode(hPlayer)]");
    if (!((long long*)g_00000001499C4360)[UnitGetMode((UNIT const*)pArg2)])
    {
        return;
    }
    void* pLocal2 = (void*)((long long*)g_00000001499C4360)[nLocal1];
    int nLocal3 = ((int (*)(void*, void*, int, int))pLocal2)(pArg1, pArg2, nArg3, nArg4);
    if (nLocal3 == 2)
    {
        int nLocal4 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal1 == nLocal4 || nLocal4)
        {
            sub_0000000140BEA8C0(pArg1, pArg2, nArg3, nArg4, nArg5);
        }
    }
}
