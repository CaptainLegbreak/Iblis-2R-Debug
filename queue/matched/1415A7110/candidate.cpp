// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_00000001415A9E00(D2AssertSite*, const char*, void* const&);   // 0x00000001415A9E00

// 0x00000001415A7110
int sub_00000001415A7110(void* pArg1, void* pArg2)
{
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
    D2_ASSERT_ARGS(0, "false", "\"For value %s TypeDesc is used instead of EnumDesc<>, please check metadata.\"", sub_00000001415A9E00, "For value %s TypeDesc is used instead of EnumDesc<>, please check metadata.", pArg2);
    return 0;
}
