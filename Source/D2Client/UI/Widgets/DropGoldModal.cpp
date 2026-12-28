// Source/D2Client/UI/Widgets/DropGoldModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C380(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406565B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2UIWidgetStrc;
struct Gold_143F8ABA0;
struct Object_140384160_in88980;
struct Object_140FC3390;
struct Object_140FC35D0;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct Object_141603AD0;
struct Object_14161E570;
struct Object_143F88980;
struct Object_143F88980_1;
struct Object_143F88980_2;
struct Object_143F88980_3;
struct Object_143F89020;
struct Object_143F89020_1;
struct Object_143F89020_2;
struct Object_143F89020_3;
struct Object_143F89020_4;
struct Object_143F89020_5;
struct Object_143F892D0;
struct Object_143F892D0_2;
struct Object_143F897E0;
struct Object_143F897E0_1;
struct Object_143F897E0_2;
struct Object_143F89B30;
struct Object_143F89B30_1;
struct Object_143F8AC20;
struct Object_143F8AE50;
struct Object_143F8AE50_1;
struct Object_143F8B1B0;
struct PropertyStore;
struct Reported;
struct Temp_14074B9E0;
struct Value_140A6AF80;
struct Value_140A6B060;
struct Value_140A6B060_in897E0;


struct Gold_143F8ABA0
{
    Gold_143F8ABA0(void*);   // 0x0000000143F8ABA0
    // iblis: differs a constructor
    ~Gold_143F8ABA0();   // 0x000000014074B9E0
    void* _unk0x00[3];
};
struct Object_140384160_in88980
{
    Object_140384160_in88980(void*);   // 0x0000000140384160
    Object_140384160_in88980(const Object_140384160_in88980&);
    void* _unk0x00[2];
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
struct Object_143F89020
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F89020_1
{
    char _unk0x00[0x90];
};
struct Object_143F89020_2
{
    char _unk0x00[0x90];
};
struct Object_143F89020_3
{
    char _unk0x00[0x510];
    Object_140FC3390* p510;                 // 0x510
};
struct Object_143F89020_4
{
    char _unk0x00[0x90];
};
struct Object_143F89020_5
{
    char _unk0x00[0x90];
};
struct Object_143F892D0
{
    char _unk0x00[0x508];
    int n508;                           // 0x508
    int n50C;                           // 0x50C
    void* p510;                         // 0x510
};
struct Object_143F892D0_2
{
    int n00;                            // 0x00
};
struct Object_143F897E0
{
    void* _unk0x00[3];
};
struct Object_143F897E0_1
{
    void* p00;                          // 0x00
};
struct Object_143F897E0_2
{
    int n00;                            // 0x00
};
struct Object_143F89B30
{
    void* _unk0x00[3];
};
struct Object_143F89B30_1
{
    void* p00;                          // 0x00
};
struct Object_143F8AC20
{
    void* p00;                              // 0x00
    char _unk0x08[0x500];
    int n508;                               // 0x508
    int n50C;                               // 0x50C
    void* p510;                             // 0x510
};
struct Object_143F8AE50
{
    Object_143F8AE50_1* p00;            // 0x00
};
struct Object_143F8AE50_1
{
    char _unk0x00[0x508];
    unsigned char n508;                 // 0x508
};
struct Object_143F8B1B0
{
    char aData[0x518];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F8B1B0(void* pFirst, void* pSecond);   // 0x0000000143F8AC20
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct Temp_14074B9E0
{
    ~Temp_14074B9E0();   // 0x000000014074B9E0
    void* _unk0x00[1];
};
struct Value_140A6AF80
{
    Value_140A6AF80(void*, void*);   // 0x0000000140A6AF80
    // iblis: differs a constructor
    ~Value_140A6AF80();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Value_140A6B060
{
    Value_140A6B060(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Value_140A6B060();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Value_140A6B060_in897E0
{
    Value_140A6B060_in897E0(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Value_140A6B060_in897E0();   // 0x000000014074B9E0
    // iblis: differs a destructor
    void* _unk0x00[4];
};

extern char g_00000001489D1F23[];   // 0x00000001489D1F23
extern char g_00000001489D1F24[];   // 0x00000001489D1F24
extern int g_0000000149E80F18;   // 0x0000000149E80F18
extern char g_00000001489D25A8[];   // 0x00000001489D25A8
extern char g_0000000149C945B0[];   // 0x0000000149C945B0



void sub_0000000143F8AE50(Object_143F8AE50* pArg1, ...);
Object_143F8B1B0* sub_0000000143F8B1B0(void* pOwner, void* pFirst, void* pSecond);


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
    void* pLocal5 = UnitGetControl(UnitGetControlIndex());
    int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal5, 14, 0);
    int nLocal7 = UNITS_GetInventoryGoldLimit((UNIT*)pLocal5);
    switch (pArg1->n508)
    {
    case 0:
    {
        pLocal3 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strDropGoldHowMuch"));
        pLocal4 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strGoldDrop"));
        pArg1->n50C = nLocal6;
        break;
    }
    case 1:
    {
        pLocal3 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strTradeGoldHowMuch"));
        pLocal4 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strGoldTrade"));
        pArg1->n50C = nLocal6;
        break;
    }
    case 2:
    {
        pLocal3 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strBankGoldDeposit"));
        pLocal4 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strGoldDeposit"));
        pArg1->n50C = nLocal6;
        void* pLocal8 = UISystem::GetPropertyStore();
        sub_00000001408AEBB0(pLocal8, (void*)0xE05A46C897A3ADA6ULL, &pArg1->n50C);
        break;
    }
    case 3:
    {
        pLocal3 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strBankGoldWithdraw"));
        pLocal4 = ((void*(*)(Object_140384160_in88980))StrGetStringByKey)(Object_140384160_in88980((void*)"strGoldWithdraw"));
        void* pLocal9 = UISystem::GetPropertyStore();
        if (sub_000000014055F850(pLocal9, (void*)0x8D4D18A675312BD4ULL))
        {
            unsigned char nLocal10 = (unsigned char)sub_0000000140746520();
            const Gold_143F8ABA0& rGold = Gold_143F8ABA0((void*)&(nLocal10 ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 79)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 80), pLocal5)));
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
        sub_0000000140384160((Object_140384160*)((Object_140384160_in88980*)(&tLocal16)), pLocal3);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal16);
    }
    else
    {
        void* pLocal17 = sub_00000001406994F0(pArg1, (void*)"Title");
        if (pLocal17)
        {
            Object_143F88980_3 tLocal18;
            sub_0000000140384160((Object_140384160*)((Object_140384160_in88980*)(&tLocal18)), pLocal4);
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

// 0x0000000143F88FD0
void sub_0000000143F88FD0(void* pArg1)
{
    sub_00000001404D6190(1, 1);
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)-2280432433958244954LL);
    sub_00000001415F2180(pArg1);
}

// 0x0000000143F89020
void sub_0000000143F89020(Object_143F89020_3* pArg1, Object_143F89020* pArg2)
{
    Object_143F89020* pLocal1 = pArg2;
    Object_143F89020_1 tLocal2;
    Object_143F89020_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"GoldPanelMessage", (void*)16)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"DropGold", (void*)8))))
        sub_0000000143F892D0((Object_143F892D0*)pArg1);
    else
    {
        Object_143F89020* pLocal5 = pArg2;
        Object_143F89020_4 tLocal6;
        Object_143F89020_5 tLocal7;
        void* pLocal8;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal7, (void*)"SystemMessage", (void*)13)) && (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal6, (void*)"RenderingToHDChanged", (void*)20))))
        {
            void* pLocal9 = sub_0000000140FC3390(pArg1->p510);
            if (sub_0000000140561820(pLocal9))
            {
                PropertyStore* pLocal10 = UISystem::GetPropertyStore();
                void* pLocal11 = sub_0000000140FC3D40(pLocal9);
                sub_00000001408AEBB0(pLocal10, (void*)-2280432433958244954LL, pLocal11);
            }
        }
    }
    sub_0000000141632370(pArg1, pArg2);
}

// 0x0000000143F892D0
void sub_0000000143F892D0(Object_143F892D0* pArg1)
{
    void* pLocal1 = sub_0000000140FC3390((Object_140FC3390*)pArg1->p510);
    int nLocal2 = 0;
    int nLocal3 = sub_0000000140FAF850(pLocal1, &nLocal2);
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(nLocal3 <= pArg1->n50C, "dropGoldAmount <= m_maxGold", "Attempted to drop more gold than the maximum.");
    if (!nLocal3)
    {
        if (pArg1->n508 == 1)
        {
            sub_00000001406A4FE0(nLocal3);
        }
        return;
    }
    switch (pArg1->n508)
    {
    case 0:
    {
        int nLocal4 = nLocal3;
        int nLocal5 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
        MSG_SendTwoDwords(71, nLocal5, nLocal4);
        return;
    }
    case 1:
    {
        sub_00000001406A4FE0(nLocal3);
        if (g_0000000149E80F18)
        {
            int nLocal6 = nLocal3;
            int nLocal7 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
            MSG_SendTwoDwords(71, nLocal7, nLocal6);
        }
        SOUNDINST_PlaySound(221, 0, 0, 0, 0);
        return;
    }
    case 2:
    case 3:
    {
        void* pLocal8 = UnitGetControl(UnitGetControlIndex());
        void* pLocal9 = UISystem::GetPropertyStore();
        unsigned char nLocal10 = (unsigned char)sub_000000014055F850(pLocal9, (void*)0x8D4D18A675312BD4ULL);
        int nLocal11 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
        int nLocal12 = 0;
        if (nLocal10)
        {
            const Gold_143F8ABA0& rGold = Gold_143F8ABA0((void*)&(sub_0000000140746520() ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UnitGetInventoryEx((UNIT*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 183)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UnitGetInventoryEx((UNIT*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 184), pLocal8)));
            nLocal12 = sub_00000001405525B0((void*)&rGold);
        }
        else
        {
            nLocal12 = StatsGetCurrentStat((UNIT*)pLocal8, 15, 0);
        }
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014040C380(nLocal12 >= 0, "bankGold >= 0", "Bank gold is negative.");
        int nLocal14 = 0;
        if (pArg1->n508 == 2)
        {
            nLocal14 = nLocal10 ? sub_00000001409FF100(pLocal8) - nLocal12 : sub_00000001409FF0E0(pLocal8) - nLocal12;
        }
        else
        {
            if (pArg1->n508 == 3)
            {
                nLocal14 = UNITS_GetInventoryGoldLimit((UNIT*)pLocal8) - nLocal11;
            }
        }
        nLocal3 = ((Object_143F892D0_2*)sub_00000001403BE3A0(&nLocal3, &nLocal14))->n00;
        if (!nLocal3)
        {
            break;
        }
        if (nLocal10)
        {
            if (pArg1->n508 == 2)
            {
                switch (sub_0000000143F897E0(pArg1, nLocal3))
                {
                case 1:
                    SOUNDINST_PlaySound(3, 0, 0, 0, 0);
                    return;
                case 2:
                    return;
                }
            }
            else
            {
                if (pArg1->n508 == 3)
                {
                    sub_0000000143F89B30(pArg1, nLocal3);
                }
            }
        }
        else
        {
            sub_0000000140481FD0(39, UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 237), nLocal12, nLocal11, pArg1->n508 != 2 ? nLocal3 - 1 : -nLocal3);
        }
        SOUNDINST_PlaySound(221, 0, 0, 0, 0);
        return;
    }
    default:
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg1), "false", "\"Invalid gold selection mode: %d\"", sub_0000000143F8A4A0, "Invalid gold selection mode: %d", &c0.n508);
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F897E0
int sub_0000000143F897E0(void* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return 2;
    }
    int nLocal2;
    if (nArg2 > (nLocal2 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0)))
    {
        return 1;
    }
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    Object_143F897E0 tLocal5;
    void* pLocal4 = (sub_0000000143F8ABA0(&tLocal5, (void*)&(sub_0000000140746520() ? *(const Value_140A6B060_in897E0*)(void*)&(const Value_140A6B060_in897E0&)Value_140A6B060_in897E0(UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 264)) : *(const Value_140A6B060_in897E0*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 265), pLocal3))), &tLocal5);
    Object_143F897E0_1* pLocal6 = (Object_143F897E0_1*)sub_0000000140560D50(pLocal4);
    for (; pLocal6 != sub_0000000140561410(pLocal4); pLocal6 = pLocal6 + 1)
    {
        void* stashUnit = UnitGetFromId(SharedInventoryGetProxyUnitId((int*)pLocal6->p00), 0);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE(stashUnit, "stashUnit != nullptr", "Unable to retrive unit for shared stash.");
        int nLocal8 = StatsGetCurrentStat((UNIT*)stashUnit, 15, 0);
        int nLocal9 = sub_00000001409FF0E0(stashUnit) - nLocal8;
        if (nLocal9 <= 0)
        {
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001406565B0(!nLocal9, "maxDropAmount == 0", "Max drop amount was negative.");
            continue;
        }
        int nLocal10 = ((Object_143F897E0_2*)sub_00000001403BE3A0(&nArg2, &nLocal9))->n00;
        int nLocal11 = -nLocal10;
        sub_0000000140481FD0(39, UnitGetIdEx((UNIT*)stashUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 282), nLocal8, nLocal2, nLocal11);
        nLocal2 -= nLocal10;
        nArg2 -= nLocal10;
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(nLocal2 >= 0 && nArg2 >= 0, "playerGold >= 0 && totalDepositAmount >= 0", "Too much gold deposited into the bank.");
        if (!nArg2)
        {
            break;
        }
    }
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406990C0(!nArg2, "totalDepositAmount == 0", "Not all gold was deposited.");
    int nLocal1 = 0;
    ((Temp_14074B9E0*)(&tLocal5))->Temp_14074B9E0::~Temp_14074B9E0();
    return nLocal1;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F89B30
void sub_0000000143F89B30(void* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return;
    }
    int nLocal1 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    Object_143F89B30 tLocal4;
    void* pLocal3 = (sub_0000000143F8ABA0(&tLocal4, (void*)&(sub_0000000140746520() ? *(const Value_140A6B060*)(void*)&(const Value_140A6B060&)Value_140A6B060(UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 313)) : *(const Value_140A6B060*)(void*)&(const Value_140A6AF80&)Value_140A6AF80(UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 314), pLocal2))), &tLocal4);
    void* pLocal5;
    void* pEnd;
    sub_0000000143F8B240(pLocal3, &pLocal5);
    for (; sub_0000000143F8A3B0(&pLocal5, sub_0000000143F8B290(pLocal3, &pEnd)); sub_0000000143F8ADA0(&pLocal5))
    {
        void* stashUnit = UnitGetFromId(SharedInventoryGetProxyUnitId((int*)((Object_143F89B30_1*)sub_0000000143F8AD60(&pLocal5))->p00), 0);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
        D2_ASSERT_TEXT_MESSAGE(stashUnit, "stashUnit != nullptr", "Unable to retrive unit for shared stash");
        int nLocal7 = StatsGetCurrentStat((UNIT*)stashUnit, 15, 0);
        int nLocal8 = UNITS_GetInventoryGoldLimit((UNIT*)pLocal2) - nLocal1;
        if (nLocal7 <= 0 || nLocal8 <= 0)
        {
            continue;
        }
        int nLocal9 = ((int(*)(std::initializer_list<int>))sub_0000000143F8AA20)(std::initializer_list<int>{ nArg2, nLocal7, nLocal8 });
        int nLocal10 = nLocal9 - 1;
        sub_0000000140481FD0(39, UnitGetIdEx((UNIT*)stashUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp", 330), nLocal7, nLocal1, nLocal10);
        nLocal1 += nLocal9;
        nArg2 -= nLocal9;
        if (!nArg2 || nLocal9 == nLocal8)
        {
            break;
        }
    }
    ((Value_140A6B060*)(&tLocal4))->Value_140A6B060::~Value_140A6B060();
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F8AA20
int sub_0000000143F8AA20(void* pArg1)
{
    void* pLocal1 = sub_0000000140D7DFB0(pArg1);
    void* pLocal2 = sub_0000000140D7DF90(pArg1);
    return *(int*)sub_0000000143F8AA70((int*)pLocal2, (int*)pLocal1);
}

// 0x0000000143F8AA70
void* sub_0000000143F8AA70(int* pArg1, int* pArg2)
{
    if (pArg1 == pArg2)
        return pArg2;
    int* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 < *pLocal1)
            pLocal1 = pArg1;
    }
    return pLocal1;
}

// 0x0000000143F8AC20
void* sub_0000000143F8AC20(Object_143F8AC20* pArg1, void* pArg2, void* pArg3)
{
    Object_141633AC0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D25A8;
    pArg1->n508 = 0;
    pArg1->n50C = 0;
    pArg1->p510 = nullptr;
    return pArg1;
}

// 0x0000000143F8AE50
void sub_0000000143F8AE50(Object_143F8AE50* pArg1, ...)
{
    sub_0000000143F8A4A0(g_0000000149C945B0, (void*)"Invalid gold selection mode: %d", &pArg1->p00->n508);
}

// 0x0000000143F8B1B0
Object_143F8B1B0* sub_0000000143F8B1B0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F8B1B0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F88900, 0x0000000143F8B0D0
