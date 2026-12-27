// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143701B20;
struct Object_143701B20
{
    char _unk0x00[0x989680];
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x0000000143701B20
void sub_0000000143701B20(Object_143701B20** pArg1, int seconds)
{
    if (!pArg1)
    {
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("filetime");
        sub_00000001437D6850(87);
        return;
    }
    *pArg1 = &(*pArg1)[(unsigned long long)(unsigned int)seconds];
}
