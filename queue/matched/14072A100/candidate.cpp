// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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
struct Object_140355A80;
struct Object_140356B90;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14072A100;
struct Object_14072A100_1;
struct Object_14072A100_2;
struct Object_14072A100_3;
struct Object_14072A100
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14072A100_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_14072A100_2
{
    Object_14072A100_2() = default;
    Object_14072A100_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_14072A100_3
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_14072A100_2, Object_14072A100_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14072A100_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001406A4DA0();   // 0x00000001406A4DA0
void sub_0000000140729FE0(void*, void*);   // 0x0000000140729FE0
bool sub_000000014072B730(D2AssertSite*, const char*, const void*);   // 0x000000014072B730
// iblis: differs the variables are handed on by their address
void sub_000000014072BB50(void*, void*, void*);   // 0x000000014072BB50
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_000000014158F900();   // 0x000000014158F900

// 0x000000014072A100
void sub_000000014072A100(Object_14072A100_1* pArg1, Object_14072A100* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 3781064236085664818:
    {
        void* pLocal1 = UISystem::GetPropertyStore();
        sub_000000014072BB50(pLocal1, (void*)0x918FED1164DE6C2DULL, &pArg1->n168);
            Object_14072A100_3 tLocal3;
        void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"DropGoldModal"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        return;
    }
    case 6810094627750038563:
    {
        void* pLocal4 = UISystem::GetPropertyStore();
        if (sub_000000014040C970(pLocal4, (void*)0x58A6C9ACC4942E9CULL))
        {
            sub_00000001406A4DA0();
        }
        else
        {
            sub_00000001404035E0(1, 0);
        }
        sub_000000014158F900();
        return;
    }
    case -3552552695210913020:
        sub_0000000140729FE0(pArg1, sub_000000014039CEC0(sub_0000000140367E00()));
        return;
    default:
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Inventory panel message %ul\"", sub_000000014072B730, "Unknown Inventory panel message %ul", &c0.n88);
    }
}
