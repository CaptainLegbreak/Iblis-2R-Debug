// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000143175090(D2AssertSite*, const char*, ...);   // 0x0000000143175090
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000143175090(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014317C440
int sub_000000014317C440(void* pArg1, void* pArg2, void* pArg3)
{
#line 925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_MESSAGE(false, "Not implemented");
    return 0;
}
