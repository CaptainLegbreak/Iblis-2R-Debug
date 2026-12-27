// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4A60(void*, int);   // 0x00000001437E4A60

// 0x00000001437E1E00
bool sub_00000001437E1E00(char* pArg1, int nArg2)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!*pArg1)
        {
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        sub_00000001437D6850(87);
        return false;
    }
    return sub_00000001437E4A60(pArg1, nArg2);
}
