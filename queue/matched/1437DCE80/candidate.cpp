// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437DCE80
void* sub_00000001437DCE80(char* pArg1, long long numChars)
{
    if (!pArg1)
    {
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
        D2_ASSERT_FAIL("string");
        sub_00000001437D6850(87);
        return nullptr;
    }
    while (*pArg1 && numChars != 0)
    {
        if ((*pArg1 & 0xC0) != 128)
            --numChars;
        ++pArg1;
    }
    return pArg1;
}
