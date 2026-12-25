// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

int sub_0000000140335800(void*, void*);   // 0x0000000140335800
bool sub_0000000140A28AA0(D2AssertSite*, const char*, void* const&);   // 0x0000000140A28AA0

// 0x0000000140A27850
int sub_0000000140A27850(void* pArg1, int* pArg2)
{
    *pArg2 = 1;
    if (!sub_0000000140335800(pArg1, (void*)"unique"))
        return 7;
    else if (!sub_0000000140335800(pArg1, (void*)"set"))
        return 5;
    else if (!sub_0000000140335800(pArg1, (void*)"rare"))
        return 6;
    else if (!sub_0000000140335800(pArg1, (void*)"magic"))
        return 4;
    else if (!sub_0000000140335800(pArg1, (void*)"crafted"))
        return 8;
    else if (!sub_0000000140335800(pArg1, (void*)"lowquality"))
        return 1;
    else if (!sub_0000000140335800(pArg1, (void*)"normal"))
        return 2;
    else if (!sub_0000000140335800(pArg1, (void*)"hiquality"))
        return 3;
    else if (!sub_0000000140335800(pArg1, (void*)"tempered"))
        return 9;
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown item mod type while parsing param string.\"", sub_0000000140A28AA0, "Unknown item mod type while parsing param string.", pArg1);
    return -1;
}
