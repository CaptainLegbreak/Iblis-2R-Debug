// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))


bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0

bool sub_00000001431B0380(void*, void*, void*, void*);   // 0x00000001431B0380
// iblis: differs what a check hands on is known by its address here
bool sub_00000001431B0510(void*, void*, void*, void*);   // 0x00000001431B0510
// iblis: differs what a check hands on is known by its address here

// 0x00000001431B0E50
void sub_00000001431B0E50(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014317C3C0(pArg2) && !sub_000000014317C3C0(pArg3))
    {
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_billboard_policy.h"
        BC_ASSERT_SAY(false, (&c0 = *(char*)pArg2, &c1 = *(char*)pArg3), "false", "\"One buffer must contain data to pass to shader.\"", unsigned char nLocal1 = (unsigned char)sub_000000014317C3C0((&c1)); unsigned char nLocal2 = (unsigned char)sub_000000014317C3C0((&c0)); return sub_00000001431B0380(&site, (void*)"One buffer must contain data to pass to shader.", &nLocal2, &nLocal1););
        return;
    }
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_billboard_policy.h"
    BC_ASSERT_SAY((!sub_000000014317C3C0(pArg2) || !sub_000000014317C3C0(pArg3) || false), (&c0 = *(char*)pArg2, &c1 = *(char*)pArg3), "false", "\"Only one buffer can be used to pass data to shader.\"", unsigned char nLocal1 = (unsigned char)sub_000000014317C3C0((&c1)); unsigned char nLocal2 = (unsigned char)sub_000000014317C3C0((&c0)); return sub_00000001431B0510(&site, (void*)"Only one buffer can be used to pass data to shader.", &nLocal2, &nLocal1););
}
