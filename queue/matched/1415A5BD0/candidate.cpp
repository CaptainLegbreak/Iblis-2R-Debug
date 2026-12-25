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

struct Object_1415A6D90;
struct Object_1415A5BD0;
struct Object_1415A5BD0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_00000001415A6D90(Object_1415A6D90*, void*);   // 0x00000001415A6D90

struct Object_1415ABC00;
struct Object_1415ABC00_2;
struct Object_1415ABC00
{
    unsigned char n00;                  // 0x00
};
struct Object_1415ABC00_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
bool sub_00000001415A9810(void*, void*, void*, void*);   // 0x00000001415A9810
// iblis: differs what a check hands on is known by its address here
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415A5BD0
void sub_00000001415A5BD0(Object_1415A5BD0* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = sub_00000001415A6D90((Object_1415A6D90*)pArg1, pArg2);
    switch (pArg1->n08)
    {
    case 1:
        ((unsigned char*)pLocal1)[nArg4] = nArg3;
        break;
    case 0:
        ((int*)pLocal1)[nArg4] = nArg3;
        break;
    default:
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(Object_1415ABC00_2*)pArg1, &c1 = *(Object_1415ABC00*)(&nArg3)), "false", "\"Initializing with a bool is not supported.\"", void* pLocal1 = (&c1)->n00 ? (void*)"true" : (void*)"false"; void* pLocal2 = sub_00000001415AC710(g_000000014AAE4F20, (&c0)->n08); return sub_00000001415A9810(&site, (void*)"Initializing with a bool is not supported.", &pLocal2, &pLocal1););
    }
}
