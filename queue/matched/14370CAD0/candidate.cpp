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

struct Object_14370CAD0;
struct Object_14370CAD0
{
    char _unk0x00[0x100094];
    unsigned int n100094;               // 0x100094
    char _unk0x100098[0x78];
    int n100110;                        // 0x100110
};

extern char g_000000014B0860C0[];   // 0x000000014B0860C0
void* sub_000000014370E370(void*, void*);   // 0x000000014370E370
int sub_0000000143B70BD0(int, int, int, void*);   // 0x0000000143B70BD0

bool sub_000000014370D450(void*, void*, void*);   // 0x000000014370D450
// iblis: differs what a check hands on is known by its address here

// 0x000000014370CAD0
void sub_000000014370CAD0(int nArg1)
{
    unsigned int nLocal1 = sub_0000000143B70BD0(nArg1, 0, 0, 0);
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Sony\\ControllerCommon.cpp"
    if (BC_VERIFY_SAY(nLocal1 >= 0, (&c0 = *(char*)(&nLocal1)), "handle >= 0", "handle", return sub_000000014370D450(&site, (&c0), (void*)"Error could not open pad handle");))
    {
        Object_14370CAD0* pLocal2 = (Object_14370CAD0*)sub_000000014370E370(g_000000014B0860C0, &nLocal1);
        pLocal2->n100094 = nLocal1;
        pLocal2->n100110 = nArg1;
    }
}
