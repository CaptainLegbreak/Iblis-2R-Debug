// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "stdarg.h"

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

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
// iblis: differs the variables are handed on by their address
void sub_0000000140B965E0(int, void*, ...);   // 0x0000000140B965E0
int sub_0000000140BA0830(void*);   // 0x0000000140BA0830
int sub_0000000140BA0920(void*, void*, void*);   // 0x0000000140BA0920
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140B99CF0
void SrvPrint(int nArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    unsigned char aLocal3[4096];
    int nLocal2 = sub_0000000140BA0920(aLocal3, pArg2, pLocal1) >= sub_0000000140BA0830(aLocal3);
    pLocal1 = 0;
    sub_0000000140B965E0(nArg1, (void*)"%s", aLocal3);
    if (nLocal2)
    {
        aLocal3[200] = 0;
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
        BC_VERIFY_WITH(false, "false", "\"Excessively long message sent to SrvPrint\"", sub_000000014040C4B0, "Excessively long message sent to SrvPrint");
        LOGMANAGER_LogWritePrefixedLine("WARN", "Excessively long message starting with: %s", aLocal3);
    }
}
