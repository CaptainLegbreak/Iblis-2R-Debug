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
struct Object_140355B70;
struct Object_140355B70_1;
struct Object_140355B70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140355B70_1
{
};

bool sub_000000014034D5C0(D2AssertSite*, const void*, const void*);   // 0x000000014034D5C0
// iblis: differs the variables are handed on by their address
void* sub_0000000140352990(unsigned char*, unsigned char*);   // 0x0000000140352990
void* sub_000000014035A890(void*, void*);   // 0x000000014035A890
bool sub_000000014035E630(void*);   // 0x000000014035E630
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310

// 0x0000000140355B70
void* sub_0000000140355B70(Object_140355B70* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 128);
    if (!bcIsStrNullOrEmpty((char*)pArg2))
    {
        Object_140355B70_1 tLocal1 = {};
        pArg1->p00 = sub_000000014035A890(&tLocal1, pArg2);
    }
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\include\\D2UI\\Message.h"
    BC_ASSERT_HAND((bcIsStrNullOrEmpty((char*)pArg2) || sub_000000014035E630(pArg1)), (&c0 = *(const char*)(&pArg2), &c1 = *(const Reported*)pArg1), "bcIsStrNullOrEmpty(str) || IsValid()", "str\0hash", sub_000000014034D5C0, &c0, &c1.n00);
    sub_0000000140352990(&pArg1->n08, (unsigned char*)pArg2);
    return pArg1;
}
