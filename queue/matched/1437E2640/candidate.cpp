// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void SErrSetLastError(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4B80(void*, void*, int, void*, void*, int, void*);   // 0x00000001437E4B80
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437E2640
bool sub_00000001437E2640(char* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!*pArg1)
        {
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (nLocal1 == 0)
    {
        SErrSetLastError(87);
        return false;
    }
    if (!pArg6)
    {
        int nLocal2;
        pArg6 = &nLocal2;
    }
    int nLocal3;
    return sub_00000001437E4B80(pArg1, pArg2, nArg3, &nLocal3, pArg4, nArg5, pArg6);
}
