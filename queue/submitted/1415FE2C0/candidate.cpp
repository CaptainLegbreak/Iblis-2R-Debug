// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1407715D0;
struct Object_141697610_1;
struct Object_141697CE0;
struct Object_141697F60;
struct Object_141698530;
struct Object_1415FE2C0;
struct Object_1415FE2C0_1;
struct Object_1415FE2C0_2;
struct Object_1415FE2C0_3;
struct Object_1415FE2C0_4;
struct Object_1415FE2C0_5;
struct Object_1415FE2C0_6;
struct Object_1415FE2C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x967];
    Object_1415FE2C0_1* p970;           // 0x970
    char _unk0x978[0xB88];
    Object_1415FE2C0_2* p1500;          // 0x1500
    char _unk0x1508[0xB88];
    Object_1415FE2C0_3* p2090;          // 0x2090
};
struct Object_1415FE2C0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1415FE2C0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1415FE2C0_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1415FE2C0_4
{
    long long _unk0x00[18];
};
struct Object_1415FE2C0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1415FE2C0_6
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001406F15A0(void*, void*);   // 0x00000001406F15A0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void sub_0000000141697610(Object_141697F60*, Object_141697610_1*);   // 0x0000000141697610
void sub_0000000141697CE0(Object_141697CE0*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
int sub_0000000141698530(Object_141698530*);   // 0x0000000141698530

// 0x00000001415FE2C0
void sub_00000001415FE2C0(Object_1415FE2C0* pArg1, Object_1415FE2C0_6* pArg2)
{
    void* pLocal1 = &pArg1->p970;
    ((void (*)(void*, void*))pArg1->p970->p20)(pLocal1, pArg2);
    void* pLocal2 = &pArg1->p1500;
    ((void (*)(void*, void*))pArg1->p1500->p20)(pLocal2, pArg2);
    void* pLocal3 = &pArg1->p2090;
    ((void (*)(void*, void*))pArg1->p2090->p20)(pLocal3, pArg2);
    void* pLocal4 = pArg2;
    Object_1415FE2C0_4 tLocal5;
    if (sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal5, (void*)"SliderWidgetMessage", (void*)19)))
    {
        if (sub_00000001406F15A0(((Object_140F86460*)pArg2)->sub_0000000140F86460(), &((Object_1415FE2C0_5*)(&pArg1->n08))->n00))
        {
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case -6502228415939746416:
                sub_0000000141697CE0((Object_141697CE0*)pArg1, sub_00000001407715D0((Object_1407715D0*)pArg1) - sub_0000000141698530((Object_141698530*)pArg1), 1, 1);
                break;
            case 3920825177732577125:
                sub_0000000141697CE0((Object_141697CE0*)pArg1, sub_00000001407715D0((Object_1407715D0*)pArg1) + sub_0000000141698530((Object_141698530*)pArg1), 1, 1);
                break;
            default:
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\SettingsSliderWidget.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown SliderWidgetMessage event");
            }
        }
    }
    sub_0000000141697610((Object_141697F60*)pArg1, (Object_141697610_1*)pArg2);
}
