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
struct Object_143F402E0;
struct Object_143F402E0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Interface_143F402E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_0000000143F1A010(D2AssertSite*, const char*, const void*);   // 0x0000000143F1A010
// iblis: differs the variables are handed on by their address

// 0x0000000143F402E0
void sub_0000000143F402E0(void* pArg1, Object_143F402E0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -1227554190392479057:
        ((Interface_143F402E0*)pArg1)->vf20();
        return;
    case 6810094627750038563:
        ((Interface_143F402E0*)pArg1)->vf19();
        return;
    default:
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CalibrationPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Calibration panel message %ul\"", sub_0000000143F1A010, "Unknown Calibration panel message %ul", &c0.n88);
    }
}
