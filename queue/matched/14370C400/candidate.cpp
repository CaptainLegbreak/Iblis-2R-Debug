// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_14370C400;
struct Object_14370C400
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x13];
};

int sub_0000000143B72250(int, void*);   // 0x0000000143B72250

bool sub_000000014370D2F0(void*, void*, void*);   // 0x000000014370D2F0
// iblis: differs what a check hands on is known by its address here

// 0x000000014370C400
unsigned char sub_000000014370C400(int nArg1)
{
    Object_14370C400 tLocal2;
    int nLocal1 = sub_0000000143B72250(nArg1, &tLocal2);
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Sony\\ControllerCommon.cpp"
    BC_VERIFY_SAY(!nLocal1, (&c0 = *(char*)(&nLocal1)), "result == 0", "result", return sub_000000014370D2F0(&site, (&c0), (void*)"Failed to get controller information"););
    return (unsigned char)tLocal2.n0C;
}
