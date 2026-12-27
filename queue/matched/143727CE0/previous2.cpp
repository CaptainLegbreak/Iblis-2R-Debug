// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void sub_0000000143727D80(void*, void*);   // 0x0000000143727D80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143728DC0(void*, int, void*);   // 0x0000000143728DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x0000000143727CE0
void sub_0000000143727CE0(void* pArg1, int hashval, void* key)
{
    void* pLocal1 = sub_0000000143728DC0(pArg1, hashval, key);
    if (!pLocal1)
    {
#line 2756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\STPL.H"
        D2_ASSERT_FAIL("ptr");
        sub_00000001437D6850(87);
        return;
    }
    sub_0000000143727D80(pArg1, pLocal1);
}
