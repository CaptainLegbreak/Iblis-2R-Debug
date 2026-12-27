// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" __declspec(dllimport) void SystemTimeToFileTime(void*, void*);

// 0x0000000143702030
void sub_0000000143702030(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("fileTime");
        sub_00000001437D6850(87);
        return;
    }
    if (!pArg1)
    {
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("sysTime");
        sub_00000001437D6850(87);
        return;
    }
    SystemTimeToFileTime(pArg1, pArg2);
}
