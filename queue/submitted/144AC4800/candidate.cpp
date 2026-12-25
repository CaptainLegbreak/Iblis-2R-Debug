// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144AC4800;
struct Object_144AC4800
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

int sub_0000000144A376B0(void*);   // 0x0000000144A376B0

// 0x0000000144AC4800
void sub_0000000144AC4800(Object_144AC4800* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        break;
    case 1:
#line 1110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
        D2_ASSERT_TEXT(sub_0000000144A376B0(pArg1) == 2, "GetConnectionState() == CONNECTION_STATE_CONNECTING");
        break;
    case 2:
#line 1115 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
        D2_ASSERT_TEXT(!sub_0000000144A376B0(pArg1), "GetConnectionState() == CONNECTION_STATE_NONE");
        break;
    case 3:
        break;
    case 4:
#line 1125 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
        D2_ASSERT_TEXT(sub_0000000144A376B0(pArg1) == 1, "GetConnectionState() == CONNECTION_STATE_CONNECTED");
        break;
    case 5:
        break;
    default:
#line 1131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
        D2_ASSERT_TEXT(false, "0");
    }
    pArg1->n0C = nArg2;
}
