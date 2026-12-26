// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

extern "C" __declspec(dllimport) void* __stdcall socket(int, int, int);
struct D2AssertSite;
struct Object_1437CC240;
struct Object_1437CC240
{
    void* p00;                          // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern unsigned short g_00000001482742B8[];   // 0x00000001482742B8
extern int g_00000001482742C0[];   // 0x00000001482742C0
extern int g_00000001482742D0[];   // 0x00000001482742D0
extern char g_000000014B086F10[];   // 0x000000014B086F10
bool sub_00000001403A5B70(D2AssertSite*, const char*);   // 0x00000001403A5B70
// iblis: differs the variables are handed on by their address
int sub_00000001437CE240();   // 0x00000001437CE240
bool sub_00000001437CF4A0(void*, void*);   // 0x00000001437CF4A0

// 0x00000001437CC240
int sub_00000001437CC240(int nArg1, int nArg2, int nArg3, Object_1437CC240* pArg4)
{
#line 554 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(nArg1 != 1, "af != bcAddressFamily::Unix", "\"Unix sockets not supported on this platform!\"", sub_00000001403A5B70, "Unix sockets not supported on this platform!");
    pArg4->p00 = socket((int)g_00000001482742B8[nArg1], ((int*)g_00000001482742C0)[nArg2], ((int*)g_00000001482742D0)[nArg3]);
    if (sub_00000001437CF4A0(pArg4, g_000000014B086F10))
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}
