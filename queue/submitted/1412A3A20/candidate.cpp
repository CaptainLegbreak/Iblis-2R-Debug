// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1412A3A20;
struct Object_1412A3A20_1;
struct Object_1412A3A20
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1412A3A20_1
{
};

bool sub_00000001403663D0(D2AssertSite*, const void*, const void*);   // 0x00000001403663D0
// iblis: differs the variables are handed on by their address
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
bool sub_0000000140367930(char*);   // 0x0000000140367930
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
bool bcIsStrEmpty(void*);   // 0x00000001413AE790

// 0x00000001412A3A20
void* sub_00000001412A3A20(Object_1412A3A20* pArg1, void* pArg2)
{
    pArg1->n00 = -0x7EE3623B;
    __stosb((unsigned char*)(&pArg1->n04), 0, 128);
    Object_1412A3A20_1 tLocal1 = {};
    pArg1->n00 = sub_0000000140549820(&tLocal1, pArg2);
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Headers\\D2Hash.h"
    BC_ASSERT_HAND((sub_0000000140367930((char*)pArg2) || bcIsStrEmpty(pArg1)), (&c0 = *(const char*)(&pArg2), &c1 = *(const Reported*)pArg1), "bcIsStrEmpty(str) || IsValid()", "str\0hash", sub_00000001403663D0, &c0, &c1.n00);
    sub_0000000140366AB0(&pArg1->n04, pArg2);
    return pArg1;
}
