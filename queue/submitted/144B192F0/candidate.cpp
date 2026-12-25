// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_0000000149CD8E98[];   // 0x0000000149CD8E98

// 0x0000000144B192F0
void* sub_0000000144B192F0(int nArg1)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_frame_transport_debug.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nArg1 < 4, "static_cast<u32>(state) < BGS_LENGTH_OF(frameTransportStateStrings)");
    return (void*)((long long*)g_0000000149CD8E98)[nArg1];
}
