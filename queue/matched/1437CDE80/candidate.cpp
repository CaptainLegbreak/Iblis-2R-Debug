// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406BC9C0(D2AssertSite*, const char*, ...);   // 0x00000001406BC9C0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001437CDE80
int sub_00000001437CDE80(int nArg1)
{
    if (nArg1 == 2)
        return 2;
    else if (nArg1 == 23)
        return 3;
    else if (nArg1 == 1)
        return 1;
    else if (nArg1 == 0)
        return 0;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT_MESSAGE(false, "Unsupported address family");
    return -1;
}
