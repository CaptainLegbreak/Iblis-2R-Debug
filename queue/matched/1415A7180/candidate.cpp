// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140AEB3F0(D2AssertSite*, const char*, void* const&);   // 0x0000000140AEB3F0
void* sub_00000001415AC980(void*);   // 0x00000001415AC980

// 0x00000001415A7180
void* sub_00000001415A7180(void* pArg1, void* pArg2, void* pArg3)
{
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
    D2_ASSERT_ARGS(0, "false", "\"For value %s TypeDesc is used instead of HashDesc, please check metadata.\"", sub_0000000140AEB3F0, "For value %s TypeDesc is used instead of HashDesc, please check metadata.", pArg3);
    sub_00000001415AC980(pArg2);
    return pArg2;
}
