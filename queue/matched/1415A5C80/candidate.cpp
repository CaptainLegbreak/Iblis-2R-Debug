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
struct Object_1415A5C80;
struct Object_1415A5C80
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_00000001415A6D90(Object_1415A6D90*, void*);   // 0x00000001415A6D90

struct Object_1415ABCB0_1;
struct Object_1415ABCB0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
bool sub_00000001415A9680(void*, void*, void*, void*);   // 0x00000001415A9680
// iblis: differs what a check hands on is known by its address here
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415A5C80
void sub_00000001415A5C80(Object_1415A5C80* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_00000001415A6D90((Object_1415A6D90*)pArg1, pArg2);
    switch (pArg1->n08)
    {
    case 1:
        ((unsigned char*)pLocal1)[nArg4] = nArg3 != 0 ? 1 : 0;
        break;
    case 0:
    case 5:
        ((int*)pLocal1)[nArg4] = nArg3;
        break;
    case 2:
        ((float*)pLocal1)[nArg4] = (float)nArg3;
        break;
    default:
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(Object_1415ABCB0_1*)pArg1, &c1 = *(char*)(&nArg3)), "false", "\"Initializing with an int is not supported.\"", void* pLocal1 = (&c1); void* pLocal2 = sub_00000001415AC710(g_000000014AAE4F20, (&c0)->n08); return sub_00000001415A9680(&site, (void*)"Initializing with an int is not supported.", &pLocal2, pLocal1););
    }
}
