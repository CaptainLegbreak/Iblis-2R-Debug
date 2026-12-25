// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1414A5170;
struct Object_1414A5170_1;
struct Object_1414A5170
{
    int n00;                            // 0x00
};
struct Object_1414A5170_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
bool sub_00000001414AC9E0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x00000001414AC9E0
// iblis: differs the variables are handed on by their address
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_0000000143700000(void*, void*, int, int);   // 0x0000000143700000
// iblis: differs the result is used here
void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300
extern "C" unsigned long long strlen(const char*);

// 0x00000001414A5170
void* sub_00000001414A5170(int nArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal3;
    sub_0000000140947140(&nLocal3, pArg5, (void*)"Physics Domino Internal");
    if (!nArg1)
    {
        void* pLocal1 = 0;
        sub_0000000140948F80(&nLocal3);
        return pLocal1;
    }
    int nLocal5;
    void* pLocal4 = &nLocal5;
    void* pLocal6 = sub_0000000143700000(&((Object_1414A5170_1*)((long long)nArg1))->n00, (void*)(long long)nArg2, ((Object_1414A5170*)sub_00000001414C0AC0(pLocal4, 0))->n00, 0);
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp"
    BC_ASSERT_WITH(pLocal6, "allocatedMemory", "\"Ran out of physics memory\"", sub_00000001414AC9E0, "Ran out of physics memory", &pArg3, &pArg5, &nArg4);
    unsigned long long nLocal7 = strlen((const char*)pArg3);
    if (nLocal7 > 64)
    {
        pArg3 = (char*)pArg3 + nLocal7 + -64;
    }
    sub_0000000143700300(pLocal6, pArg5, pArg3);
    void* pLocal2 = pLocal6;
    sub_0000000140948F80(&nLocal3);
    return pLocal2;
}
