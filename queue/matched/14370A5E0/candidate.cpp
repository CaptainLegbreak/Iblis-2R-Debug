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

struct D2AssertSite;
struct Object_143708FB0_1;

extern char g_000000014B0860B8[];   // 0x000000014B0860B8
extern unsigned short g_000000014B0860BA;   // 0x000000014B0860BA
bool sub_0000000143708FB0(void*, char, Object_143708FB0_1*);   // 0x0000000143708FB0
void* sub_00000001437095E0();   // 0x00000001437095E0
bool sub_000000014370AB00(unsigned int);   // 0x000000014370AB00
bool sub_000000014370B1D0(D2AssertSite*, const void*, const void*);   // 0x000000014370B1D0
// iblis: differs the variables are handed on by their address
void sub_000000014370C960(int, float, float);   // 0x000000014370C960
int sub_0000000143B642D6(int, void*);   // 0x0000000143B642D6

// 0x000000014370A5E0
void sub_000000014370A5E0(unsigned char nArg1, float fArg2, float fArg3)
{
    *(unsigned short*)g_000000014B0860B8 = (unsigned short)(int)(fArg2 * 65535.0f);
    g_000000014B0860BA = (unsigned short)(int)(fArg3 * 65535.0f);
    void* pLocal1 = sub_00000001437095E0();
    int nLocal2;
    if (sub_0000000143708FB0(pLocal1, (char)nArg1, (Object_143708FB0_1*)(&nLocal2)))
    {
        if (sub_000000014370AB00(nLocal2))
        {
            int nLocal3 = sub_0000000143B642D6(nLocal2, g_000000014B0860B8);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Controller.cpp"
            BC_VERIFY_WITH((!nLocal3 || nLocal3 == 0x48F), "result == ERROR_SUCCESS || result == ERROR_DEVICE_NOT_CONNECTED", "result", sub_000000014370B1D0, &nLocal3, (const void*)"Set Vibration (xinput) failed");
            return;
        }
        sub_000000014370C960(nLocal2, fArg2, fArg3);
    }
}
