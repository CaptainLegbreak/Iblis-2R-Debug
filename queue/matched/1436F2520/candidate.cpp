// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ClassMap;

extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
extern void* g_000000014B085C38;   // 0x000000014B085C38
void sub_00000001436F10A0(void*, int, void*, void*);   // 0x00000001436F10A0
extern "C" __declspec(dllimport) void SetWindowLongPtrA(void*, int, void*);
extern "C" __declspec(dllimport) void* SetWindowLongPtrW(void*, int, void*);

// 0x00000001436F2520
void sub_00000001436F2520(void* pArg1, unsigned char nArg2)
{
#line 2363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT_TEXT(pArg1, "windowproc != nullptr");
#line 2364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT_TEXT(g_000000014B085C30, "s_mainWnd != nullptr");
    if (nArg2)
        SetWindowLongPtrW(g_000000014B085C30, -4, pArg1);
    else
        SetWindowLongPtrA(g_000000014B085C30, -4, pArg1);
    g_000000014B085C38 = SetWindowLongPtrW(g_000000014B085C30, -4, (void*)sub_00000001436F10A0);
}
