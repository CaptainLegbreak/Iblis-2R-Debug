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

struct Object_142B67510;
struct Object_142B67510_1;
struct Object_142B67510_2;
struct Object_142B67510_3;
struct Object_142B67510
{
    int n00;                            // 0x00
};
struct Object_142B67510_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_142B67510_2
{
    void* _unk0x00[3];
};
struct Object_142B67510_3
{
    void* _unk0x00[3];
};

bool sub_0000000142B6EF40(void*, void*);   // 0x0000000142B6EF40
void* sub_0000000142B741D0(void*, void*);   // 0x0000000142B741D0
void* sub_0000000142B74F80(void*, void*);   // 0x0000000142B74F80
void* sub_0000000142B75D10(void*, void*, void*);   // 0x0000000142B75D10

struct D2AssertSite;
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001415A8DD0(D2AssertSite*, char const*, void*const&);   // 0x00000001415A8DD0
// iblis: differs what a check hands on is known by its address here

// 0x0000000142B67510
int sub_0000000142B67510(Object_142B67510_1* pArg1, void* pArg2)
{
    void* pLocal2 = &pArg1->n90;
    Object_142B67510_2 tLocal4;
    void* pLocal3 = sub_0000000142B75D10(pLocal2, &tLocal4, pArg2);
    void* pLocal5 = &pArg1->n90;
    Object_142B67510_3 tLocal7;
    void* pLocal6 = sub_0000000142B74F80(pLocal5, &tLocal7);
    void* pLocal1;
#line 800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
    BC_ASSERT_SAY(sub_0000000142B6EF40(pLocal3, pLocal6), (&c0 = *(char*)pArg2), "m_moduleTypeForName.find(name) != m_moduleTypeForName.end()", "\"Unrecognized module\"", void* pLocal1 = c_str((&c0)); return sub_00000001415A8DD0((D2AssertSite*)&site, "Unrecognized module", *(void*const*)(&pLocal1)););
    pLocal1 = &pArg1->n90;
    return ((Object_142B67510*)sub_0000000142B741D0(pLocal1, pArg2))->n00;
}
