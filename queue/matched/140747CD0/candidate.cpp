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

struct BankPanel;
struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Unk_14010F420_UI;
struct Object_140747CD0;
struct Object_140747CD0_1;
struct Object_140747CD0_2;
struct Object_140747CD0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140747CD0_1
{
    Object_140747CD0_1() = default;
    Object_140747CD0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_140747CD0_2
{
    long long _unk0x00[36];
};

void* sub_0000000140355A80(Object_140355A80*, Object_140747CD0_1, Object_140747CD0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
bool sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
// iblis: differs the result is used here
Object_140747CD0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014072BB50(void*, void*, void*);   // 0x000000014072BB50
bool sub_0000000140748990(BankPanel*);   // 0x0000000140748990
// iblis: differs the result is used here
bool sub_0000000140748A30(BankPanel*);   // 0x0000000140748A30
// iblis: differs the result is used here
bool sub_0000000140748A70(BankPanel*, unsigned char, unsigned char);   // 0x0000000140748A70
// iblis: differs the result is used here
bool sub_0000000140748BD0(void*);   // 0x0000000140748BD0
// iblis: differs the result is used here
bool sub_000000014074AAA0(D2AssertSite*, const char*, const void*);   // 0x000000014074AAA0
// iblis: differs the variables are handed on by their address
void sub_00000001408C7140();   // 0x00000001408C7140
bool sub_00000001408C7230();   // 0x00000001408C7230
// iblis: differs the result is used here
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
bool sub_000000014158F900();   // 0x000000014158F900
// iblis: differs the result is used here

// 0x0000000140747CD0
bool sub_0000000140747CD0(void* pArg1, Object_140747CD0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -5775643128184753129:
    {
        void* pLocal1 = UISystem::GetPropertyStore();
        int nLocal2 = 3;
        sub_000000014072BB50(pLocal1, (void*)0x918FED1164DE6C2DULL, &nLocal2);
            Object_140747CD0_2 tLocal4;
        void* pLocal3 = sub_0000000140355A80((Object_140355A80*)(&tLocal4), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"DropGoldModal"));
        return sub_0000000140356B90((Object_140356B90*)(&tLocal4));
    }
    case 6810094627750038563:
        sub_00000001404035E0(24, 0);
        return sub_000000014158F900();
    case -3552552695210913020:
        return sub_0000000140748990((BankPanel*)pArg1);
    case 7603138321473099645:
        return sub_0000000140748A30((BankPanel*)pArg1);
    case -2297769903418607600:
        return sub_0000000140748A70((BankPanel*)pArg1, 0, 0);
    case 909243388236228325:
        return sub_0000000140748A70((BankPanel*)pArg1, 1, 0);
    case -428861903092069992:
        sub_00000001408C7140();
        return sub_00000001408C7230();
    case -732180332898502976:
        return sub_0000000140748BD0(pArg1);
    default:
#line 883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown bank panel message %ul\"", sub_000000014074AAA0, "Unknown bank panel message %ul", &c0.n88);
    }
}
