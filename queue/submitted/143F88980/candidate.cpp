// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[1288];
    char n508;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1409F4B40;
struct Object_140FC35D0;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct Object_141603AD0;
struct Object_14161E570;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_143F88980;
struct Object_143F88980_1;
struct Object_143F88980_2;
struct Object_143F88980_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Value_140A6B060
{
    Value_140A6B060(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Value_140A6B060();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Value_140A6AF80
{
    Value_140A6AF80(void*, void*);   // 0x0000000140A6AF80
    // iblis: differs a constructor
    ~Value_140A6AF80();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Object_143F88980
{
    char _unk0x00[0x508];
    int n508;                           // 0x508
    int n50C;                           // 0x50C
    void* p510;                         // 0x510
};
struct Object_143F88980_1
{
    void* _unk0x00[3];
};
struct Object_143F88980_2
{
    void* _unk0x00[2];
};
struct Object_143F88980_3
{
    void* _unk0x00[2];
};

struct Gold_143F8ABA0
{
    Gold_143F8ABA0(void*);   // 0x0000000143F8ABA0
    // iblis: differs a constructor
    ~Gold_143F8ABA0();   // 0x000000014074B9E0
    void* _unk0x00[3];
};
extern char g_00000001489D1F23[];   // 0x00000001489D1F23
extern char g_00000001489D1F24[];   // 0x00000001489D1F24
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_00000001404C59E0(void*, void*);   // 0x00000001404C59E0
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
int sub_00000001405525B0(void*);   // 0x00000001405525B0
bool sub_000000014055F850(void*, void*);   // 0x000000014055F850
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
bool sub_0000000140746520();   // 0x0000000140746520
void* sub_00000001408AEBB0(void*, void*, void*);   // 0x00000001408AEBB0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140FC35D0(Object_140FC35D0*, int, int);   // 0x0000000140FC35D0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void sub_0000000141603AD0(Object_141603AD0*, unsigned char);   // 0x0000000141603AD0
void sub_000000014161E570(Object_14161E570*, int);   // 0x000000014161E570
bool sub_0000000143F8A4A0(D2AssertSite*, const char*, const void*);   // 0x0000000143F8A4A0
// iblis: differs the variables are handed on by their address
int sub_0000000143F8A5F0(void*, void*);   // 0x0000000143F8A5F0

// 0x0000000143F88980
void sub_0000000143F88980(Object_143F88980* pArg1)
{
    if (sub_0000000140336790() && pArg1->p510)
    {
        void* pLocal1 = pArg1->p510;
        sub_0000000141603AD0((Object_141603AD0*)pLocal1, 1);
    }
    sub_00000001404D6190(0, 1);
    void* pLocal2 = UISystem::GetPropertyStore();
    pArg1->n508 = sub_0000000143F8A5F0(pLocal2, (void*)0x918FED1164DE6C2DULL);
    void* pLocal3 = g_00000001489D1F23;
    void* pLocal4 = g_00000001489D1F24;
    void* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal5, 14, 0);
    int nLocal7 = sub_0000000140A000F0((UNIT*)pLocal5);
    switch (pArg1->n508)
    {
    case 0:
    {
        pLocal3 = StrGetStringByKey(Object_140384160((void*)"strDropGoldHowMuch"));
        pLocal4 = StrGetStringByKey(Object_140384160((void*)"strGoldDrop"));
        pArg1->n50C = nLocal6;
        break;
    }
    case 1:
    {
        pLocal3 = StrGetStringByKey(Object_140384160((void*)"strTradeGoldHowMuch"));
        pLocal4 = StrGetStringByKey(Object_140384160((void*)"strGoldTrade"));
        pArg1->n50C = nLocal6;
        break;
    }
    case 2:
    {
        pLocal3 = StrGetStringByKey(Object_140384160((void*)"strBankGoldDeposit"));
        pLocal4 = StrGetStringByKey(Object_140384160((void*)"strGoldDeposit"));
        pArg1->n50C = nLocal6;
        void* pLocal8 = UISystem::GetPropertyStore();
        sub_00000001408AEBB0(pLocal8, (void*)0xE05A46C897A3ADA6ULL, &pArg1->n50C);
        break;
    }
    case 3:
    {
        pLocal3 = StrGetStringByKey(Object_140384160((void*)"strBankGoldWithdraw"));
        pLocal4 = StrGetStringByKey(Object_140384160((void*)"strGoldWithdraw"));
        void* pLocal9 = UISystem::GetPropertyStore();
        if (sub_000000014055F850(pLocal9, (void*)0x8D4D18A675312BD4ULL))
        {
            unsigned char nLocal10 = (unsigned char)sub_0000000140746520();
            const Gold_143F8ABA0& rGold = Gold_143F8ABA0((void*)&(nLocal10 ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 79)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 80), pLocal5)));
            pArg1->n50C = sub_00000001405525B0((void*)&rGold);
        }
        else
        {
            pArg1->n50C = StatsGetCurrentStat((UNIT*)pLocal5, 15, 0);
        }
        void* pLocal12 = UISystem::GetPropertyStore();
        int nLocal13 = nLocal7 - nLocal6;
        void* pLocal14 = sub_00000001403BE3A0(&pArg1->n50C, &nLocal13);
        sub_00000001408AEBB0(pLocal12, (void*)0xE05A46C897A3ADA6ULL, pLocal14);
        break;
    }
    default:
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg1), "false", "\"Invalid gold selection mode: %d\"", sub_0000000143F8A4A0, "Invalid gold selection mode: %d", &c0.n508);
        return;
    }
    void* pLocal15 = sub_00000001406994F0(pArg1, (void*)"TextBox");
    if (pLocal15)
    {
        Object_143F88980_2 tLocal16;
        from_c_str((Object_140384160*)(&tLocal16), pLocal3);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal16);
    }
    else
    {
        void* pLocal17 = sub_00000001406994F0(pArg1, (void*)"Title");
        if (pLocal17)
        {
            Object_143F88980_3 tLocal18;
            from_c_str((Object_140384160*)(&tLocal18), pLocal4);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
        }
    }
    void* pLocal19 = pArg1->p510;
    sub_0000000140FC35D0((Object_140FC35D0*)pLocal19, 0, pArg1->n50C);
    void* pLocal20 = UISystem::GetPropertyStore();
    int nLocal21 = sub_00000001404C59E0(pLocal20, (void*)0xE05A46C897A3ADA6ULL);
    if (nLocal21)
    {
        void* pLocal22 = pArg1->p510;
        sub_000000014161E570((Object_14161E570*)pLocal22, nLocal21);
    }
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    sub_00000001415E7330((Object_1415E7330**)pArg1->p510);
}
