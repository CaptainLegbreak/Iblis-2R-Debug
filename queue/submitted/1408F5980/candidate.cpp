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
struct Object_1408F5F50;
struct Object_1408F5980;
struct Object_1408F5980
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001406A4DA0();   // 0x00000001406A4DA0
void sub_00000001408F5F50(Object_1408F5F50*);   // 0x00000001408F5F50
bool sub_00000001408F66D0(D2AssertSite*, const char*, const void*);   // 0x00000001408F66D0
// iblis: differs the variables are handed on by their address
void sub_000000014158F900();   // 0x000000014158F900

// 0x00000001408F5980
void sub_00000001408F5980(void* pArg1, Object_1408F5980* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -5163529957953437937:
        sub_00000001408F5F50((Object_1408F5F50*)pArg1);
        sub_000000014158F900();
        return;
    case 6810094627750038563:
        sub_00000001406A4DA0();
        sub_000000014158F900();
        return;
    default:
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\TradePanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Trade panel message %ul\"", sub_00000001408F66D0, "Unknown Trade panel message %ul", &c0.n88);
    }
}
