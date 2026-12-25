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
struct Widget;
struct Object_143F15C80;
struct Object_143F15C80_1;
struct Object_143F15C80_2;
struct Object_143F15C80_3;
struct Object_143F15C80_4;
struct Object_143F15C80_5;
struct Object_143F15C80
{
    long long _unk0x00[18];
};
struct Object_143F15C80_1
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_143F15C80_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F15C80_3
{
    void* _unk0x00[3];
};
struct Object_143F15C80_4
{
    void* _unk0x00[3];
};
struct Object_143F15C80_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
bool sub_0000000143F1A010(D2AssertSite*, const char*, const void*);   // 0x0000000143F1A010
// iblis: differs the variables are handed on by their address
bool sub_0000000143F1C1F0(void*, void*);   // 0x0000000143F1C1F0
void* sub_0000000143F1C240(void*);   // 0x0000000143F1C240
void sub_0000000143F1CB10(void*, void*);   // 0x0000000143F1CB10
void* sub_0000000143F1DF00(void*, void*);   // 0x0000000143F1DF00
void sub_0000000143F1DF90(void*, void*, void*);   // 0x0000000143F1DF90

// 0x0000000143F15C80
void sub_0000000143F15C80(Object_143F15C80_1* pArg1, Object_143F15C80_2* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F15C80 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"LootFilterProfilePanelMessage", (void*)29)))
    {
        void* pLocal3 = &pArg1->n1C0;
        void* pLocal4 = sub_0000000140699710(&pArg2->n88);
        Object_143F15C80_3 tLocal5;
        sub_0000000143F1DF90(pLocal3, &tLocal5, &pLocal4);
        void* pLocal6 = &pArg1->n1C0;
        Object_143F15C80_4 tLocal7;
        if (sub_0000000143F1C1F0(&tLocal5, sub_0000000143F1DF00(pLocal6, &tLocal7)))
        {
            void* pLocal8 = &((Object_143F15C80_5*)sub_0000000143F1C240(&tLocal5))->n08;
            sub_0000000143F1CB10(pLocal8, pArg2);
        }
        else
        {
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown loot filter panel message %ul\"", sub_0000000143F1A010, "Unknown loot filter panel message %ul", &c0.n88);
        }
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
