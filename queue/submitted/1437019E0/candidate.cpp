// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437019E0;
struct Object_1437019E0
{
    char _unk0x00[0x10];
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
extern "C" __declspec(dllimport) void GetSystemTime(void*);
extern "C" __declspec(dllimport) void SystemTimeToFileTime(void*, void*);

// 0x00000001437019E0
void sub_00000001437019E0(void* pArg1)
{
    if (!pArg1)
    {
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("filetime");
        sub_00000001437D6850(87);
        return;
    }
    Object_1437019E0 tLocal1;
    GetSystemTime(&tLocal1);
    SystemTimeToFileTime(&tLocal1, pArg1);
}
