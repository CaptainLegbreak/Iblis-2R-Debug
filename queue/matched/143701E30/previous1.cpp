// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x0000000143701E30
void sub_0000000143701E30(void** pArg1, long long* pArg2)
{
    if (!pArg1)
    {
#line 220 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("fileTime");
        sub_00000001437D6850(87);
        return;
    }
    if (!pArg2)
    {
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("time");
        sub_00000001437D6850(87);
        return;
    }
    *pArg2 = (unsigned long long)(long long)((char*)*pArg1 - 116444736000000000) / 0x989680;
}
