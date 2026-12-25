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
struct D2ItemsTxt;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_140751CD0;
struct Object_140751CD0_1;
struct Object_140751CD0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140751CD0_1
{
    int n00;                            // 0x00
};

extern int g_000000014997D6DC;   // 0x000000014997D6DC
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*);   // 0x0000000140482AE0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
bool sub_00000001407526B0(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001407526B0
// iblis: differs the variables are handed on by their address
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x0000000140751CD0
void sub_0000000140751CD0(void* pArg1)
{
    sub_000000014036ADF0();
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp", 38);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = ((Object_140751CD0*)DataTables_GetItemsTxt(nLocal2, nLocal1))->n80;
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp"
    BC_ASSERT_WITH((nLocal3 == 0x20646B62 || nLocal3 == 0x20736B62), "itemCode == MAKECODE('bkd ') || itemCode == MAKECODE('bks ')", "\"Item is not a Scroll of Inifuss\"", sub_00000001407526B0, "Item is not a Scroll of Inifuss", &pArg1, &nLocal3);
    bool nLocal4 = nLocal3 == 0x20646B62;
    void* pLocal5 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal5, (void*)0xB333FDED06D182B4ULL, &nLocal4);
    sub_0000000140403610(15, 0);
    if (sub_00000001404032B0(15) && nLocal4)
    {
        g_000000014997D6DC = 1;
        Object_140751CD0_1 tLocal8 = {};
        int nLocal6 = sub_00000001409F7610(pArg1);
        int nLocal7 = tLocal8.n00;
        int nLocal9 = nLocal7;
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal10;
        int nLocal12 = UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp", 48);
        int nLocal13 = nLocal6;
        int nLocal14 = nLocal13;
        int nLocal15 = nLocal14;
        int nLocal16 = nLocal15;
        int nLocal17 = sub_0000000140A43D20((UNIT*)pArg1);
        int nLocal18 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollOfInifussPanel.cpp", 47);
        unsigned char nLocal19 = (unsigned char)sub_0000000140923CC0(pArg1);
        sub_0000000140482AE0(nLocal19, nLocal18, 0, nLocal17, nLocal16, nLocal12, 0, 255, nLocal11, 0, 0, 0);
    }
}
