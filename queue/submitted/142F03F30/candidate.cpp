// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[8];
    char n08;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142F0BC50;
struct Object_142F0C050;
struct Object_142F03F30;
struct Object_142F03F30_1;
struct Object_142F03F30
{
    void* p00;                          // 0x00
};
struct Object_142F03F30_1
{
    char _unk0x00[0x5408];
    unsigned char n5408;                // 0x5408
};

bool sub_0000000140A28940(D2AssertSite*, const char*, const void*);   // 0x0000000140A28940
// iblis: differs the variables are handed on by their address
bool sub_0000000142F07DE0(D2AssertSite*, const char*, const void*);   // 0x0000000142F07DE0
// iblis: differs the variables are handed on by their address
void* sub_0000000142F0BC50(Object_142F0BC50*, void*, void*, void*);   // 0x0000000142F0BC50
void* sub_0000000142F0C050(Object_142F0C050*, Object_142F0C050*, void*);   // 0x0000000142F0C050
void* sub_0000000142F0CF20(void*, void*);   // 0x0000000142F0CF20
void* sub_0000000142F13B90(void*);   // 0x0000000142F13B90
void* sub_0000000142F14340(void*);   // 0x0000000142F14340
void* sub_0000000142F15C70(void*);   // 0x0000000142F15C70

// 0x0000000142F03F30
void sub_0000000142F03F30(Object_142F03F30_1* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = ((Object_142F03F30*)sub_0000000142F0CF20(&pLocal2, pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000142F14340(&pArg1->n5408);
    void* pLocal5 = sub_0000000142F13B90(&pArg1->n5408);
    void* pLocal6 = sub_0000000142F0C050((Object_142F0C050*)pLocal5, (Object_142F0C050*)pLocal4, pLocal3);
#line 884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    if (!BC_VERIFY_HAND(pLocal6 == sub_0000000142F14340(&pArg1->n5408), (&c0 = *(const Reported*)pArg2), "iter == m_fences.end()", "\"Trying to declare a fence with a duplicate ID!\"", sub_0000000140A28940, "Trying to declare a fence with a duplicate ID!", &c0.n08))
    {
        return;
    }
#line 891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    BC_ASSERT_HAND(sub_0000000142F15C70(&pArg1->n5408) < (void*)32, (&c0 = *(const Reported*)pArg2), "m_fences.size() < 32", "\"Only 32 simultaneous RenderTask fences are supported - bump sizeof m_fenceFlag to support more!\"", sub_0000000142F07DE0, "Only 32 simultaneous RenderTask fences are supported - bump sizeof m_fenceFlag to support more!", &c0.n08);
    void* pLocal7 = &pArg1->n5408;
    void* pLocal8 = pArg1;
    int nLocal9 = (int)(long long)sub_0000000142F15C70(&pArg1->n5408);
    sub_0000000142F0BC50((Object_142F0BC50*)pLocal7, pArg2, &nLocal9, &pLocal8);
}
