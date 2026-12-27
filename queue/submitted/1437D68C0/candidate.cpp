// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
bool sub_00000001437DA490(int, void*, int, ...);   // 0x00000001437DA490
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437D68C0
bool sub_00000001437D68C0(int errorcode, void* pArg2, int nArg3)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (!pArg2)
        {
#line 1340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SErr.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        if (nArg3 == 0)
        {
#line 1341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SErr.cpp"
            D2_ASSERT_FAIL("bufferchars");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (intrn_valresult == 0)
    {
        sub_00000001437D6850(87);
        return false;
    }
    return sub_00000001437DA490(errorcode, pArg2, nArg3, errorcode & 0xFFFF, errorcode);
}
