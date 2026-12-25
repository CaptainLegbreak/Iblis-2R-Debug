// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void sub_0000000140C99960(void*, void*);   // 0x0000000140C99960

// 0x0000000140C91420
void sub_0000000140C91420(void* hRoom, void* pArg2)
{
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal1 = sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        int nLocal2 = UnitGetType((UNIT*)pLocal1);
        sub_0000000140C99960(pLocal1, pArg2);
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}
