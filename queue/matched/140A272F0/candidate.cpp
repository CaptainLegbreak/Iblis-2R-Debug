// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

int SStrCmpI(void*, void*);   // 0x0000000140335800
bool sub_0000000140A287E0(D2AssertSite*, const char*, void* const&);   // 0x0000000140A287E0

// 0x0000000140A272F0
int sub_0000000140A272F0(void* pArg1, int* pArg2)
{
    *pArg2 = 1;
    if (!SStrCmpI(pArg1, (void*)"player"))
        return 0;
    else if (!SStrCmpI(pArg1, (void*)"monster"))
        return 1;
    else if (!SStrCmpI(pArg1, (void*)"object"))
        return 2;
    else if (!SStrCmpI(pArg1, (void*)"missile"))
        return 3;
    else if (!SStrCmpI(pArg1, (void*)"item"))
        return 4;
    else if (!SStrCmpI(pArg1, (void*)"roomtile"))
        return 5;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown unit type while parsing param string.\"", sub_0000000140A287E0, "Unknown unit type while parsing param string.", pArg1);
    return -1;
}
