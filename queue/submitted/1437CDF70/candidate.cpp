// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001437CDF70
int sub_00000001437CDF70(int nArg1)
{
    if (nArg1 == 6)
        return 0;
    else if (nArg1 == 17)
        return 1;
    else if (nArg1 == 0)
        return 2;
    else if (nArg1 == 1)
        return 3;
    else if (nArg1 == 255)
        return 4;
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT_MESSAGE(false, "Unsupported protocol");
    return -1;
}
