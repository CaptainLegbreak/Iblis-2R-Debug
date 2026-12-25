// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool sub_0000000140A29050(D2AssertSite*, const char*, int const&);   // 0x0000000140A29050

// 0x0000000140A26CE0
int sub_0000000140A26CE0(int nArg1)
{
    switch (nArg1)
    {
    case 2:
    case 7:
        return 1;
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        return 2;
    }
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown condition detected while getting number of params.\"", sub_0000000140A29050, "Unknown condition detected while getting number of params.", nArg1);
    return 0;
}
