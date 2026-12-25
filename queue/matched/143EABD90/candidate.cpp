// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

bool sub_000000014048B790(D2AssertSite*, const char*, ...);   // 0x000000014048B790
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143EABD90
int sub_0000000143EABD90(int nArg1, int nArg2)
{
    if (nArg1 == 4 && nArg2 == 8)
        return 0;
    else if (nArg1 == 8 && nArg2 == 16)
        return 1;
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_MESSAGE(0, "Could not convert direction!");
    exit(-1);
    return 0;
}
