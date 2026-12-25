// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WSACleanup();
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct D2AssertSite;

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_000000014B086F18[];   // 0x000000014B086F18
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
int sub_0000000140343C50(void*, int);   // 0x0000000140343C50

// 0x00000001437CC1C0
int sub_00000001437CC1C0()
{
    int nLocal1 = g_000000014826FEB8;
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000140343C50(g_000000014B086F18, 0) > 0, "bcAtomicLoad(s_init, bcMemoryOrder::Relaxed) > 0", "Asymetrical calls to bcSocketStartup/Shutdown");
    if (!sub_0000000140343AD0(g_000000014B086F18, 0) && WSACleanup() < 0)
    {
        nLocal1 = WSAGetLastError();
    }
    return nLocal1;
}
