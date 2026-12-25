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
struct Object_1419FBDB0;
struct Object_1419FBDB0_1;
struct Object_1419FBDB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    int n100;                           // 0x100
    char _unk0x104[0x8];
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    int n114;                           // 0x114
    char _unk0x118[0x8];
    void* p120;                         // 0x120
};
struct Object_1419FBDB0_1
{
    long long _unk0x00[32];
};

bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
// iblis: differs the variables are handed on by their address
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
extern "C" void exit(int);

// 0x00000001419FBDB0
void sub_00000001419FBDB0(Object_1419FBDB0* pArg1)
{
    if (!pArg1 || !pArg1->p120 || pArg1->n100 < 0 || pArg1->n110 < -1 || pArg1->n110 >= pArg1->n100 || pArg1->n10C < 0 || pArg1->n10C > pArg1->n100 || pArg1->n114 < 0 || pArg1->n114 > pArg1->n110 + 1)
    {
        Object_1419FBDB0_1 tLocal1;
        sub_0000000140547950(&tLocal1, (void*)"Data array %s @%p is bad or not initialized", &pArg1->n00, pArg1);
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DataArrays.cpp"
        BC_ASSERT_WITH(false, "0", "szTempStr", sub_0000000140546570, &tLocal1);
        exit(-1);
    }
}
