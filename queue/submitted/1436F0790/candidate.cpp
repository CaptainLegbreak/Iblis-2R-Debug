// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ClassMap;

extern int g_0000000149AE62F8;   // 0x0000000149AE62F8
extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
void sub_00000001436F2D40(void*);   // 0x00000001436F2D40
void sub_00000001436F2F50();   // 0x00000001436F2F50
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001436F0790
void sub_00000001436F0790(int nArg1)
{
    if (nArg1 >= 3)
    {
#line 2075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
        D2_ASSERT_FAIL("mode < OS_MOUSE_MODES");
        sub_00000001437D6850(87);
        return;
    }
    if (nArg1 == g_0000000149AE62F8)
        return;
    if (nArg1 == 1)
    {
        g_0000000149AE62F8 = 1;
        sub_00000001436F2D40(g_000000014B085C30);
        return;
    }
    if (nArg1 == 0)
    {
        g_0000000149AE62F8 = 0;
        sub_00000001436F2F50();
        return;
    }
    if (nArg1 == 2)
    {
        g_0000000149AE62F8 = 2;
        sub_00000001436F2F50();
    }
}
