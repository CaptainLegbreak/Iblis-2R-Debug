// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct UNIT;

void* sub_000000014090E080(void*);   // 0x000000014090E080
UNIT* UNITS_GetChangeNextUnit(UNIT const*);   // 0x00000001409F41A0
void sub_0000000140C91210(void*, UNIT*, D2ClientStrc*);   // 0x0000000140C91210

// 0x0000000140C91380
void sub_0000000140C91380(void* pArg1, void* hRoom, void* pArg3)
{
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal1 = sub_000000014090E080(hRoom);
    while (pLocal1)
    {
        void* pLocal2 = UNITS_GetChangeNextUnit((UNIT const*)pLocal1);
        sub_0000000140C91210(pArg1, (UNIT*)pLocal1, (D2ClientStrc*)pArg3);
        pLocal1 = pLocal2;
    }
}
