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
struct Object_1415A5D70;
struct Object_1415A5D70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_00000001415A6D90(Object_1415A6D90*, void*);   // 0x00000001415A6D90

struct Object_1415AC320_1;
struct Object_1415AC320_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
bool sub_00000001415A99A0(void*, void*, void*, void*);   // 0x00000001415A99A0
// iblis: differs what a check hands on is known by its address here
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710

// 0x00000001415A5D70
void sub_00000001415A5D70(Object_1415A5D70* pArg1, void* pArg2, float fArg3, int nArg4)
{
    void* pLocal1 = sub_00000001415A6D90((Object_1415A6D90*)pArg1, pArg2);
    switch (pArg1->n08)
    {
    case 0:
        ((int*)pLocal1)[nArg4] = (int)fArg3;
        break;
    case 2:
        ((float*)pLocal1)[nArg4] = fArg3;
        break;
    default:
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(Object_1415AC320_1*)pArg1, &c1 = *(char*)(&fArg3)), "false", "\"Initializing with a float is not supported.\"", void* pLocal1 = (&c1); void* pLocal2 = sub_00000001415AC710(g_000000014AAE4F20, (&c0)->n08); return sub_00000001415A99A0(&site, (void*)"Initializing with a float is not supported.", &pLocal2, pLocal1););
    }
}
