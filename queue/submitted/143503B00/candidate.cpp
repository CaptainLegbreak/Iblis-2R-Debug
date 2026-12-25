// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};

extern void* g_000000014B07BA60;   // 0x000000014B07BA60
void* sub_0000000143660EA0(void*, void*);   // 0x0000000143660EA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143503B00
void sub_0000000143503B00(void* pArg1)
{
    unsigned char nLocal1 = 0;
    g_000000014B07BA60 = sub_0000000143660EA0(pArg1, &nLocal1);
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\OS\\ArchiveOs.cpp"
    D2_ASSERT_TEXT(Byte(nLocal1) == Byte(0), "result == aioResult::Success");
}
