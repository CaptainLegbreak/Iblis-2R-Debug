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
struct Object_14074F5A0;
struct Object_1415DB1B0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14074E3A0;
struct Object_14074E3A0_1;
struct Object_14074E3A0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14074E3A0_1
{
    char _unk0x00[0x16C];
    unsigned char n16C;                 // 0x16C
    unsigned char n16D;                 // 0x16D
    unsigned char n16E;                 // 0x16E
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_00000001404B81F0(void*, void*, int, unsigned char, int, unsigned char);   // 0x00000001404B81F0
// iblis: differs the caller takes one byte
bool sub_00000001404B96A0();   // 0x00000001404B96A0
// iblis: differs the result is used here
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
void sub_0000000140536180(int, UNIT*);   // 0x0000000140536180
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014074F5A0(Object_14074F5A0*, unsigned char);   // 0x000000014074F5A0
// iblis: differs the result is used here
bool sub_00000001407504B0(D2AssertSite*, const char*, const void*);   // 0x00000001407504B0
// iblis: differs the variables are handed on by their address
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
bool sub_000000014158F900();   // 0x000000014158F900
// iblis: differs the result is used here
void sub_00000001415DB1B0(Object_1415DB1B0*);   // 0x00000001415DB1B0
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x000000014074E3A0
bool sub_000000014074E3A0(Object_14074E3A0_1* pArg1, Object_14074E3A0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 1615177193989834667:
    {
        sub_000000014074F5A0((Object_14074F5A0*)pArg1, 0);
        void* pLocal1 = UISystem::GetPropertyStore();
        int nLocal2 = 1;
        sub_00000001404C5F30(pLocal1, (void*)0x838E27F92C679132ULL, &nLocal2);
        sub_0000000140536180(3, 0);
        void* pLocal3 = sub_0000000140699470(pArg1, (void*)"button_buy");
        if (pLocal3)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal3);
            pArg1->n16C = 1;
        }
        break;
    }
    case 6315981976238442853:
    {
        sub_000000014074F5A0((Object_14074F5A0*)pArg1, 0);
        void* pLocal4 = UISystem::GetPropertyStore();
        int nLocal5 = 2;
        sub_00000001404C5F30(pLocal4, (void*)0x838E27F92C679132ULL, &nLocal5);
        sub_0000000140536180(4, 0);
        void* pLocal6 = sub_0000000140699470(pArg1, (void*)"button_sell");
        if (pLocal6)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal6);
            pArg1->n16D = 1;
        }
        break;
    }
    case 2358437193313989428:
    {
        sub_000000014074F5A0((Object_14074F5A0*)pArg1, 0);
        void* pLocal7 = UISystem::GetPropertyStore();
        int nLocal8 = 3;
        sub_00000001404C5F30(pLocal7, (void*)0x838E27F92C679132ULL, &nLocal8);
        sub_0000000140536180(1, 0);
        void* pLocal9 = sub_0000000140699470(pArg1, (void*)"button_repair");
        if (pLocal9)
        {
            sub_00000001415DB1B0((Object_1415DB1B0*)pLocal9);
            pArg1->n16E = 1;
        }
        break;
    }
    case 6233208797303488559:
        return sub_00000001404B81F0(sub_000000014039CEC0(sub_0000000140367E00()), 0, 1, sub_00000001436F0B20_IsKeyDown(16) ? true : false, 1, 1);
    case 1772739622393573407:
        return sub_000000014074F5A0((Object_14074F5A0*)pArg1, 0);
    case 6810094627750038563:
        sub_00000001404035E0(11, 0);
        return sub_000000014158F900();
    case -5212328017125245777:
        sub_000000014074F5A0((Object_14074F5A0*)pArg1, 0);
        return sub_00000001404B96A0();
    default:
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown vendor panel message %ul\"", sub_00000001407504B0, "Unknown vendor panel message %ul", &c0.n88);
    }
}
