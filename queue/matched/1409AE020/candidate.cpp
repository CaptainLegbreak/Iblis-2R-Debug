// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1409AE020)(bool, void*);

extern Fn_1409AE020 g_0000000149996A40[];   // 0x0000000149996A40
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409AE020
void sub_00000001409AE020(unsigned char nArg1, void* pArg2, unsigned char nArg3)
{
    if (!g_0000000149996A40[(unsigned long long)(unsigned int)nArg3])
    {
        sub_00000001409A7A00();
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("sgpfnRequestDemotes[bZone]");
        sub_00000001409AC000();
        exit(-1);
    }
    g_0000000149996A40[(unsigned long long)(unsigned int)nArg3](*(bool*)&nArg1, pArg2);
}
