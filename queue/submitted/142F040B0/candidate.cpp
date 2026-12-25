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

struct D2AssertSite;
struct Object_142F040B0;
struct Object_142F040B0_1;
struct Object_142F040B0
{
    void* p00;                          // 0x00
};
struct Object_142F040B0_1
{
    char _unk0x00[0x5408];
    unsigned char n5408;                // 0x5408
};

bool sub_0000000142F081D0(D2AssertSite*, const char*, const void*);   // 0x0000000142F081D0
// iblis: differs the variables are handed on by their address
void* sub_0000000142F0C130(void*, void*, void*);   // 0x0000000142F0C130
void* sub_0000000142F0D420(void*, void*);   // 0x0000000142F0D420
void* sub_0000000142F13B90(void*);   // 0x0000000142F13B90
void* sub_0000000142F14340(void*);   // 0x0000000142F14340

// 0x0000000142F040B0
void* sub_0000000142F040B0(Object_142F040B0_1* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = ((Object_142F040B0*)sub_0000000142F0D420(&pLocal2, pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000142F14340(&pArg1->n5408);
    void* pLocal5 = sub_0000000142F13B90(&pArg1->n5408);
    void* pLocal6 = sub_0000000142F0C130(pLocal5, pLocal4, pLocal3);
#line 903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    BC_ASSERT_HAND(pLocal6 != sub_0000000142F14340(&pArg1->n5408), (&c0 = *(const Reported*)pArg2), "iter != m_fences.end()", "\"Trying to get an external fence that doesn't exist! Be sure to declare the fence during graph setup.\"", sub_0000000142F081D0, "Trying to get an external fence that doesn't exist! Be sure to declare the fence during graph setup.", &c0.n08);
    return pLocal6;
}
