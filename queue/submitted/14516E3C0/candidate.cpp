// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14516E3C0;
struct Object_14516E3C0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
};

void sub_0000000142A29550(void*);   // 0x0000000142A29550

// 0x000000014516E3C0
int sub_000000014516E3C0(void* pArg1)
{
    sub_0000000142A29550(pArg1);
    if (((Object_14516E3C0*)pArg1)->n10 == 0)
        return 0;
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\include\\bsNetwork\\bsSockAddr.h"
    D2_ASSERT_TEXT(((Object_14516E3C0*)pArg1)->n10 == 1, "family == bsSockAddr::SOCKADDR_IPV4");
    return ((Object_14516E3C0*)pArg1)->n00;
}
