// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[136];
    char n88;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1408C76E0;
struct Object_1408C76E0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001408C7140();   // 0x00000001408C7140
bool sub_00000001408C7230();   // 0x00000001408C7230
// iblis: differs the result is used here
bool sub_00000001408C79D0(void*, unsigned char);   // 0x00000001408C79D0
// iblis: differs the result is used here
bool sub_00000001408C80D0(D2AssertSite*, const char*, const void*);   // 0x00000001408C80D0
// iblis: differs the variables are handed on by their address
bool sub_000000014158F900();   // 0x000000014158F900
// iblis: differs the result is used here

// 0x00000001408C76E0
bool sub_00000001408C76E0(void* pArg1, Object_1408C76E0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -428861903092069992:
        sub_00000001408C7140();
        return sub_00000001408C7230();
    case 6810094627750038563:
        sub_00000001404035E0(25, 0);
        return sub_000000014158F900();
    case -2209146576252131593:
        return sub_00000001408C79D0(pArg1, 1);
    default:
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Horadric Cube panel message %ul\"", sub_00000001408C80D0, "Unknown Horadric Cube panel message %ul", &c0.n88);
    }
}
