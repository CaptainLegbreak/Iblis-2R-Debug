// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

extern char g_0000000145DD1F4B[];   // 0x0000000145DD1F4B
bool sub_000000014095E250(unsigned char, int);   // 0x000000014095E250
bool sub_000000014095E310(unsigned char, int);   // 0x000000014095E310
bool sub_000000014095E3D0(unsigned char, int);   // 0x000000014095E3D0
bool sub_0000000141030970(D2AssertSite*, const char*, int const&);   // 0x0000000141030970

// 0x000000014102D440
void* sub_000000014102D440(void* pArg1, int nArg2)
{
    if (sub_000000014095E250(3, nArg2))
        return (void*)"weapon";
    else if (sub_000000014095E310(3, nArg2))
        return (void*)"armor";
    else if (sub_000000014095E3D0(3, nArg2))
        return (void*)"misc";
    else
    {
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Unidentifiable item class %u\"", sub_0000000141030970, "Unidentifiable item class %u", nArg2);
        return g_0000000145DD1F4B;
    }
}
