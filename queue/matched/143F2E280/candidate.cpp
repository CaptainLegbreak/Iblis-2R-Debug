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
struct Object_143F2DDE0;
struct Object_143F2E080;
struct Object_143F2E850;
struct Object_143F2E280;
struct Object_143F2E280_1;
struct Object_143F2E280
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F2E280_1
{
    int n00;                            // 0x00
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_0000000143F2DBF0(Object_143F2DDE0*, int);   // 0x0000000143F2DBF0
int sub_0000000143F2DD60(void*, void*);   // 0x0000000143F2DD60
void sub_0000000143F2DED0(void*, int);   // 0x0000000143F2DED0
void sub_0000000143F2E080(Object_143F2E080*);   // 0x0000000143F2E080
int sub_0000000143F2E710(void*, void*);   // 0x0000000143F2E710
void sub_0000000143F2E850(Object_143F2E850*, int);   // 0x0000000143F2E850
bool sub_0000000143F2FDB0(D2AssertSite*, const char*, const void*);   // 0x0000000143F2FDB0
// iblis: differs the variables are handed on by their address
void* sub_0000000143F30120(void*);   // 0x0000000143F30120

// 0x0000000143F2E280
bool sub_0000000143F2E280(void* pArg1, Object_143F2E280* pArg2)
{
    unsigned char nLocal1 = 1;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -7191983171731521299:
        sub_0000000143F2E850((Object_143F2E850*)pArg1, sub_0000000143F2E710(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460()));
        break;
    case 1779481750774948618:
        sub_0000000143F2DBF0((Object_143F2DDE0*)pArg1, sub_0000000143F2DD60(pArg1, ((Object_140F86460*)pArg2)->sub_0000000140F86460()));
        break;
    case 485719435850612278:
        sub_0000000143F2E080((Object_143F2E080*)pArg1);
        break;
    case -5228893168337281225:
        sub_0000000143F2DED0(pArg1, ((Object_143F2E280_1*)sub_0000000143F30120(pArg2))->n00);
        break;
    default:
    {
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown loot filter options panel message %ul\"", sub_0000000143F2FDB0, "Unknown loot filter options panel message %ul", &c0.n88);
        nLocal1 = 0;
    }
    }
    return *(bool*)&nLocal1;
}
