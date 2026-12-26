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

struct D2ButtonWidgetStrc;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1415DAAE0;
struct Object_14161B5B0;
struct Object_14161B680;
struct Object_143EE4E10;
struct Widget;
struct Object_143EE3920;
struct Object_143EE3920_1;
struct Object_143EE3920_2;
struct Object_143EE3920_3;
struct Object_143EE3920
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
};
struct Object_143EE3920_1
{
    void* _unk0x00[2];
};
struct Object_143EE3920_2
{
    void* _unk0x00[2];
};
struct Object_143EE3920_3
{
    void* _unk0x00[2];
};
struct Interface_143EE3920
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
};

void* c_str(void*);   // 0x000000014033DC20
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
bool sub_000000014055F040(void*);   // 0x000000014055F040
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_000000014161B5B0(Object_14161B5B0*, Object_140384120_1*);   // 0x000000014161B5B0
void sub_000000014161B680(Object_14161B680*);   // 0x000000014161B680
void* sub_0000000143EE1400(void*, void*);   // 0x0000000143EE1400
void* sub_0000000143EE4E10(Object_143EE4E10*, void*);   // 0x0000000143EE4E10

bool sub_0000000140F47120(void*, void*, void*);   // 0x0000000140F47120
// iblis: differs what a check hands on is known by its address here

// 0x0000000143EE3920
void sub_0000000143EE3920(Object_143EE3920* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140FAE950(pArg2, c_str(&pArg1->n00));
    if (pLocal1)
    {
        if (sub_000000014055F040(&pArg1->n28))
        {
            sub_000000014161B680((Object_14161B680*)pLocal1);
        }
        else
        {
            Object_143EE3920_1 tLocal3;
            void* pLocal2 = &tLocal3;
            Object_143EE3920_3 tLocal6;
            Object_143EE3920_2 tLocal5;
            void* pLocal4 = sub_0000000140C613B0(&pArg1->n50) ? sub_0000000143EE4E10((Object_143EE4E10*)pLocal1, &tLocal5) : Handle_141293D00((Object_140384120*)(&tLocal6), (Object_140384120_1*)(&pArg1->n50));
            sub_000000014161B5B0((Object_14161B5B0*)pLocal1, (Object_140384120_1*)Handle_141293D00((Object_140384120*)pLocal2, (Object_140384120_1*)pLocal4));
        }
        return;
    }
    void* pLocal7 = sub_00000001406A2C30(pArg2, c_str(&pArg1->n00));
    if (pLocal7)
    {
        if (sub_000000014055F040(&pArg1->n28))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal7);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal7);
        }
        return;
    }
    void* pLocal8 = sub_0000000143EE1400(pArg2, c_str(&pArg1->n00));
    if (pLocal8)
    {
        if (sub_000000014055F040(&pArg1->n28))
        {
            ((Interface_143EE3920*)pLocal8)->vf25();
        }
        else
        {
            ((Interface_143EE3920*)pLocal8)->vf24();
        }
        return;
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\OptionsPanel.cpp"
    BC_ASSERT_SAY(!FindDescendant((Widget*)pArg2, (char const*)c_str(&pArg1->n00)), (&c0 = *(char*)(&pArg1->n00)), "panel.FindDescendant(name.c_str()) == nullptr", "\"Option::EnableIf is only supported on carousel and button widgets\"", void* pLocal1 = c_str((&c0)); return sub_0000000140F47120(&site, (void*)"Option::EnableIf is only supported on carousel and button widgets", &pLocal1););
}
