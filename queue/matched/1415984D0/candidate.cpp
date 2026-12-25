// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415984D0;
struct Object_1415984D0
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};


// 0x00000001415984D0
void* sub_00000001415984D0(Object_1415984D0* pArg1)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.h"
    D2_ASSERT_TEXT(pArg1->pC8, "m_globalData");
    return pArg1->pC8;
}
