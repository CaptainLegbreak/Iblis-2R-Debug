// Source/D2Client/UI/Widgets/PlayerInventoryPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 25 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"
#include "bc/assert.h"
#include "blz/string_view.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))

struct Buffer;
struct D2ButtonWidgetStrc;
struct D2InventoryStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Group_14072AAE0_3;
struct Handler_1406013D0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140533650;
struct Object_140699A10;
struct Object_14069E520;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_140728650;
struct Object_1407288A0;
struct Object_1407288A0_10;
struct Object_1407288A0_11;
struct Object_1407288A0_12;
struct Object_1407288A0_14;
struct Object_1407288A0_15;
struct Object_1407288A0_1;
struct Object_1407288A0_2;
struct Object_1407288A0_3;
struct Object_1407288A0_4;
struct Object_1407288A0_5;
struct Object_1407288A0_6;
struct Object_1407288A0_7;
struct Object_1407288A0_8;
struct Object_1407288A0_9;
struct Object_140729650;
struct Object_14072A050_1;
struct Object_14072A050_in29760;
struct Object_14072A100;
struct Object_14072A100_2;
struct Object_14072A100_3;
struct Object_14072A340_1;
struct Object_14072AAE0;
struct Object_14072AAE0_1;
struct Object_14072AB60;
struct Object_14072BD90;
struct Object_14072BEB0;
struct Object_14072C0A0;
struct Object_14072C1C0;
struct Object_14072C230;
struct Object_14072C250;
struct Object_14072C270;
struct Object_14072C290;
struct Object_14072C2D0;
struct Object_14072C310;
struct Object_14088DB70;
struct Object_1415DAAE0;
struct Owner_00000001413418C0;
struct PropertyStore;
struct Reported;
struct StringView_1406013D0;
struct TypeField;
struct sub_0000000140384160_Arg;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Group_14072AAE0_3
{
    int nLocal3;
    int nLocal4;
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1407288A0
{
    char _unk0x00[0x20];
};
struct Object_1407288A0_1
{
    void* _unk0x00[2];
};
struct Object_1407288A0_10
{
    void* _unk0x00[2];
};
struct Object_1407288A0_11
{
    char _unk0x00[0x8];
    Object_1407288A0_10 t08;                // 0x08
};
struct Object_1407288A0_12
{
    char _unk0x00[0x8];
};
struct Object_1407288A0_14
{
    char _unk0x00[0x100];
};
struct Object_1407288A0_15
{
    char _unk0x00[0x8];
};
struct Object_1407288A0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_1407288A0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_1407288A0_4
{
    void* _unk0x00[2];
};
struct Object_1407288A0_5
{
    char _unk0x00[0x8];
    Object_1407288A0_4 t08;                 // 0x08
};
struct Object_1407288A0_6
{
    void* _unk0x00[2];
};
struct Object_1407288A0_7
{
    char _unk0x00[0x8];
    Object_1407288A0_6 t08;                 // 0x08
};
struct Object_1407288A0_8
{
    void* _unk0x00[2];
};
struct Object_1407288A0_9
{
    char _unk0x00[0x8];
    Object_1407288A0_8 t08;                 // 0x08
};
struct Object_140729650
{
    unsigned char n00;                  // 0x00
};
struct Object_14072A050_1
{
    char _unk0x00[0x8];
};
struct Object_14072A050_in29760
{
    char _unk0x00[0x18C];
    unsigned char n18C;                     // 0x18C
};
struct Object_14072A100
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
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
struct Object_14072AAE0
{
    void* _unk0x00[3];
};
struct Object_14072AAE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14072AB60
{
    void* _unk0x00[2];
};
struct Object_14072BD90
{
    unsigned char n00;                  // 0x00
};
struct Object_14072BEB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
};
struct Object_14072C0A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14072C1C0
{
    char aData[0x198];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14072C1C0(void* pFirst, void* pSecond);   // 0x000000014072BEB0
};
struct Object_14072C230
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_14072C250
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};
struct Object_14072C270
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};
struct Object_14072C290
{
    char _unk0x00[0x310];
    unsigned char n310;                     // 0x310
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x10F];
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0xF];
    unsigned char n17C;                     // 0x17C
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
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_000000014072BFB0
{
    sub_000000014072BFB0(void*);   // 0x000000014072BFB0
    ~sub_000000014072BFB0();   // 0x000000014072C030
    void* _unk0x00[1];
};

extern char g_0000000145C818EA[];   // 0x0000000145C818EA
extern char g_0000000145C818EB[];   // 0x0000000145C818EB
extern char g_0000000145C820E0[];   // 0x0000000145C820E0
extern char g_000000014997C1D0[];   // 0x000000014997C1D0

namespace By_2A100
{
Object_14072A100_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

int sub_00000001406A2E70(char (&szTo)[20], const char* szFormat, ...);   // 0x00000001406A2E70
// iblis: differs the caller's types

void sub_000000014072C0A0(Object_14072C0A0** pArg1, ...);
Object_14072C1C0* sub_000000014072C1C0(void* pOwner, void* pFirst, void* pSecond);


// 0x00000001407288A0
void sub_00000001407288A0(PlayerInventoryPanel* pThis)
{
    void* pLocal1 = sub_00000001406994F0(pThis, (void*)"gold_amount");
    if (pLocal1)
    {
        int nLocal2 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
        Object_1407288A0 tLocal3;
        ((int(*)(void*, void*, ...))sub_00000001406A2E70)(&tLocal3, (void*)"%u", nLocal2);
        Object_1407288A0_1 tLocal4;
        sub_0000000140384160((Object_140384160*)(&tLocal4), &tLocal3);
        sub_00000001415D8460(pLocal1, &tLocal4);
    }
    Object_1415DAAE0* pLocal5 = (Object_1415DAAE0*)sub_0000000140699470(pThis, (void*)"gold_button");
    if (pLocal5)
    {
        if (sub_00000001404032B0(13) || sub_00000001404032B0(11) || INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp"), 60))))
            sub_00000001415DAAE0(pLocal5);
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal5);
            if (sub_00000001404032B0(24))
            {
                unsigned char nLocal6 = 0;
                PropertyStore* pLocal7 = UISystem::GetPropertyStore();
                if (sub_000000014055F850(pLocal7, (void*)-8264922637945197612LL))
                {
                    PropertyStore* pLocal8 = UISystem::GetPropertyStore();
                    void* pLocal9 = UnitGetFromId(sub_0000000140558F30(pLocal8, (void*)-8264922637945197612LL), 0);
                    void* pLocal10 = sub_000000014039C810(pLocal9);
                    if (!pLocal9 || !pLocal10 || sub_0000000140A6AC30(pLocal10))
                        nLocal6 = 1;
                }
                if (nLocal6)
                {
                    Buffer tLocal11;
                    unsigned char nLocal12;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal11, (void const*)g_0000000145C818EA, (unsigned long long)sub_0000000140335370(&nLocal12));
                    sub_000000014072C2D0((Object_14072C2D0*)pLocal5, &tLocal11);
                    ((void(*)(Buffer&))FreeBuffer)(tLocal11);
                    sub_00000001415DAAE0(pLocal5);
                }
                else
                {
                    Buffer tLocal13;
                    unsigned char nLocal14;
                    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal13, (void const*)g_0000000145C818EB, (unsigned long long)sub_0000000140335370(&nLocal14));
                    sub_000000014072C2D0((Object_14072C2D0*)pLocal5, &tLocal13);
                    ((void(*)(Buffer&))FreeBuffer)(tLocal13);
                    sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal5);
                }
                unsigned char nLocal15;
                void* pLocal16 = sub_0000000140335370(&nLocal15);
                void* pLocal17 = StrGetStringById(0x101E);
                Buffer tLocal18;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal18, (void const*)pLocal17, (unsigned long long)pLocal16);
                sub_0000000140699A10((Object_140699A10*)pLocal5, &tLocal18);
                ((void(*)(Buffer&))FreeBuffer)(tLocal18);
                unsigned char nLocal19;
                void* pLocal20 = sub_0000000140335370(&nLocal19);
                void* pLocal21 = StrGetStringById(0x101E);
                Buffer tLocal22;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal22, (void const*)pLocal21, (unsigned long long)pLocal20);
                sub_000000014072C290((Object_14072C290*)pLocal5, &tLocal22);
                ((void(*)(Buffer&))FreeBuffer)(tLocal22);
                pThis->n168 = 2;
            }
            else if (sub_00000001404032B0(22))
            {
                unsigned char nLocal23;
                void* pLocal24 = sub_0000000140335370(&nLocal23);
                void* pLocal25 = StrGetStringById(0x1021);
                Buffer tLocal26;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal26, (void const*)pLocal25, (unsigned long long)pLocal24);
                sub_0000000140699A10((Object_140699A10*)pLocal5, &tLocal26);
                ((void(*)(Buffer&))FreeBuffer)(tLocal26);
                unsigned char nLocal27;
                void* pLocal28 = sub_0000000140335370(&nLocal27);
                void* pLocal29 = StrGetStringById(0x1021);
                Buffer tLocal30;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal30, (void const*)pLocal29, (unsigned long long)pLocal28);
                sub_000000014072C290((Object_14072C290*)pLocal5, &tLocal30);
                ((void(*)(Buffer&))FreeBuffer)(tLocal30);
                pThis->n168 = 1;
            }
            else
            {
                unsigned char nLocal31;
                void* pLocal32 = sub_0000000140335370(&nLocal31);
                void* pLocal33 = StrGetStringById(0x101D);
                Buffer tLocal34;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal34, (void const*)pLocal33, (unsigned long long)pLocal32);
                sub_0000000140699A10((Object_140699A10*)pLocal5, &tLocal34);
                ((void(*)(Buffer&))FreeBuffer)(tLocal34);
                unsigned char nLocal35;
                void* pLocal36 = sub_0000000140335370(&nLocal35);
                void* pLocal37 = StrGetStringById(0x101D);
                Buffer tLocal38;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal38, (void const*)pLocal37, (unsigned long long)pLocal36);
                sub_000000014072C290((Object_14072C290*)pLocal5, &tLocal38);
                ((void(*)(Buffer&))FreeBuffer)(tLocal38);
                pThis->n168 = 0;
            }
        }
    }
    if (!sub_000000014036B040())
    {
        PropertyStore* pLocal39 = UISystem::GetPropertyStore();
        bool bLocal40 = sub_000000014040C970(pLocal39, (void*)-948060985116032494LL);
        Object_1407288A0_2* pLocal41 = (Object_1407288A0_2*)sub_0000000140366710(pThis, (void*)"background_right_arm");
        if (pLocal41)
            pLocal41->Slot10(bLocal40);
        Object_1407288A0_3* pLocal42 = (Object_1407288A0_3*)sub_0000000140366710(pThis, (void*)"background_left_arm");
        if (pLocal42)
            pLocal42->Slot10(bLocal40);
        Object_14069E520* pLocal43 = (Object_14069E520*)sub_00000001406994F0(pThis, (void*)"text_i_left");
        if (pLocal43)
        {
            Object_1407288A0_4* pLocal44 = (Object_1407288A0_4*)(bLocal40 ? (unsigned char*)&pThis->m_inactiveWeaponSwapFontColor.r : (unsigned char*)&pThis->m_activeWeaponSwapFontColor.r);
            Object_1407288A0_4 tLocal45;
            tLocal45 = *pLocal44;
            ((Object_1407288A0_5*)sub_000000014069E520(pLocal43))->t08 = tLocal45;
        }
        Object_14069E520* pLocal46 = (Object_14069E520*)sub_00000001406994F0(pThis, (void*)"text_ii_left");
        if (pLocal46)
        {
            Object_1407288A0_6* pLocal47 = (Object_1407288A0_6*)(bLocal40 ? (unsigned char*)&pThis->m_activeWeaponSwapFontColor.r : (unsigned char*)&pThis->m_inactiveWeaponSwapFontColor.r);
            Object_1407288A0_6 tLocal48;
            tLocal48 = *pLocal47;
            ((Object_1407288A0_7*)sub_000000014069E520(pLocal46))->t08 = tLocal48;
        }
        Object_14069E520* pLocal49 = (Object_14069E520*)sub_00000001406994F0(pThis, (void*)"text_i_right");
        if (pLocal49)
        {
            Object_1407288A0_8* pLocal50 = (Object_1407288A0_8*)(bLocal40 ? (unsigned char*)&pThis->m_inactiveWeaponSwapFontColor.r : (unsigned char*)&pThis->m_activeWeaponSwapFontColor.r);
            Object_1407288A0_8 tLocal51;
            tLocal51 = *pLocal50;
            ((Object_1407288A0_9*)sub_000000014069E520(pLocal49))->t08 = tLocal51;
        }
        Object_14069E520* pLocal52 = (Object_14069E520*)sub_00000001406994F0(pThis, (void*)"text_ii_right");
        if (pLocal52)
        {
            Object_1407288A0_10* pLocal53 = (Object_1407288A0_10*)(bLocal40 ? (unsigned char*)&pThis->m_activeWeaponSwapFontColor.r : (unsigned char*)&pThis->m_inactiveWeaponSwapFontColor.r);
            Object_1407288A0_10 tLocal54;
            tLocal54 = *pLocal53;
            ((Object_1407288A0_11*)sub_000000014069E520(pLocal52))->t08 = tLocal54;
        }
    }
    int nLocal55 = sub_0000000140729CF0();
    void* pLocal56 = &pThis->n58;
    Object_1407288A0_12* pLocal57 = (Object_1407288A0_12*)sub_000000014072C3C0(pLocal56);
    for (Object_1407288A0_12* pLocal58 = (Object_1407288A0_12*)sub_000000014072C3E0(pLocal56); pLocal57 != pLocal58; ++pLocal57)
    {
        Object_1407288A0_12* pLocal59 = pLocal57;
        Object_140728650* pLocal60 = (Object_140728650*)sub_000000014069F740(sub_000000014072C410(pLocal59));
        if (pLocal60)
            sub_0000000140728650(pLocal60, nLocal55);
    }
    if (sub_0000000140336790())
        sub_0000000140729D80(pThis);
    void* pLocal61 = sub_000000014072BA60(pThis, (void*)"gold_amount_tooltip");
    if (pLocal61)
    {
        int nLocal62 = UNITS_GetInventoryGoldLimit(UnitGetControl(UnitGetControlIndex()));
        void* pLocal65 = StrGetStringByKey(blz::string_view("GoldMax"));
        Object_1407288A0_14 tLocal66;
        sub_0000000140381040(&tLocal66, pLocal65, nLocal62);
        Buffer tLocal67;
        unsigned char nLocal68;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal67, (void const*)(&tLocal66), (unsigned long long)sub_0000000140335370(&nLocal68));
        sub_000000014072C340(pLocal61, &tLocal67);
        ((void(*)(Buffer&))FreeBuffer)(tLocal67);
    }
    Update_1415B02A0(pThis);
    if (sub_00000001404032B0(11))
    {
        void* pLocal69 = &pThis->n58;
        Object_1407288A0_15* pLocal70 = (Object_1407288A0_15*)sub_000000014072C3C0(pLocal69);
        for (Object_1407288A0_15* pLocal71 = (Object_1407288A0_15*)sub_000000014072C3E0(pLocal69); pLocal70 != pLocal71; ++pLocal70)
        {
            Object_1407288A0_15* pLocal72 = pLocal70;
            Object_14072C250* pLocal73 = (Object_14072C250*)sub_000000014069F740(sub_000000014072C410(pLocal72));
            if (pLocal73)
            {
                void* pLocal74 = sub_000000014088DC80((Object_14088DC80_2*)pLocal73, nullptr);
                void* pLocal75 = sub_000000014072C250(pLocal73);
                sub_00000001408AF330(pLocal75, (UNIT*)pLocal74, 1);
            }
        }
    }
}

// 0x0000000140729650
void sub_0000000140729650(PlayerInventoryPanel* pThis, Object_140729650* pArg2)
{
    if (sub_00000001404032B0(22))
    {
        void* pLocal1 = UISystem::GetPropertyStore();
        if (!sub_000000014040C970(pLocal1, (void*)0x58A6C9ACC4942E9CULL))
        {
            return;
        }
    }
    switch ((long long)sub_0000000140699710(&pArg2->n00))
    {
    case 385925641930966649:
        sub_000000014072A100(pThis, (Object_14072A100*)pArg2);
        return;
    case 5395426454304153666:
        sub_000000014072A340(pThis, (Object_14072A340_1*)pArg2);
        return;
    default:
        OnMessage((Widget*)pThis, pArg2);
    }
}

// 0x0000000140729710
void sub_0000000140729710(PlayerInventoryPanel* pThis)
{
    sub_0000000140729FE0(pThis, UnitGetControl(UnitGetControlIndex()));
    sub_000000014072A050(pThis, UnitGetControl(UnitGetControlIndex()));
    OnOpened(pThis);
}

// 0x0000000140729760
void sub_0000000140729760(PlayerInventoryPanel* pThis)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"DropGoldModal"));
    sub_0000000140356B90(&tLocal1);
    sub_0000000140729FE0(pThis, nullptr);
    sub_000000014072A050(pThis, nullptr);
    sub_00000001404035E0(24, 0);
    sub_00000001404035E0(25, 0);
    sub_00000001404035E0(11, 0);
    if (sub_00000001404032B0(13))
        sub_0000000140698970();
    if (sub_0000000140336790())
    {
        sub_0000000140729F90(pThis);
        sub_00000001415B5FB0((D2UIWidgetStrc*)((Object_14072A050_in29760*)pThis));
        if (sub_0000000140536D40() == 5)
            sub_0000000140403D60();
    }
    sub_00000001415B0AE0(((Object_14072A050_in29760*)pThis), &((Object_14072A050_in29760*)pThis)->n18C);
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = 0;
    sub_00000001404A9F60(pLocal3, (void*)0x182055E62062653, &nLocal4);
    OnClosed(pThis);
}

// 0x0000000140729960
void* sub_0000000140729960()
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp"
    BC_ASSERT_TEXT(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "activeWeaponSwapFontColor", 4, 364, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "inactiveWeaponSwapFontColor", 4, 380, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014072BFB0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000140729BB0
void sub_0000000140729BB0(void* pArg1, unsigned char nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140536350();
    if (pLocal1)
    {
        void* pLocal2 = nullptr;
        if (ITEMSIsA(pLocal1, 51) || ITEMSIsA(pLocal1, 45))
            pLocal2 = sub_000000014072BAA0(pArg1, nArg2 ? (void*)"slot_right_arm" : (void*)"slot_left_arm");
        else if (ITEMSIsA(pLocal1, 10))
            pLocal2 = sub_000000014072BAA0(pArg1, nArg2 ? (void*)"slot_right_hand" : (void*)"slot_left_hand");
        if (pLocal2 && pLocal2 != sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()))
        {
            sub_00000001415E7330(pLocal2);
            sub_000000014158F900();
        }
        if (!sub_000000014158EA50() && nArg2)
        {
            D2UIManagerStrc* pLocal3 = sub_000000014158F8B0();
            sub_00000001415CDAF0(pLocal3, 2);
        }
        sub_000000014158F900();
    }
}

// 0x0000000140729CF0
int sub_0000000140729CF0()
{
    int nLocal1;
    if (sub_00000001404032B0(13) || sub_00000001404032B0(22))
        nLocal1 = 0;
    else if (sub_00000001404032B0(11))
        nLocal1 = 1;
    else
    {
        nLocal1 = 3;
        if (sub_0000000140336790() && sub_00000001404032B0(30))
            nLocal1 = 2;
    }
    return nLocal1;
}

// 0x0000000140729D80
void sub_0000000140729D80(PlayerInventoryPanel* pThis)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        void* pLocal2 = GetItemInCursor();
        if (pLocal2 && !sub_0000000140698380() && !sub_00000001404032B0(22))
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, (void const*)StrGetStringByKey(blz::string_view("ControllerPromptItemDropOnGround")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal3));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
        }
        else if (!sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())))
            sub_00000001415DE6A0(pLocal1, 1);
        UNIT* pLocal5 = (UNIT*)sub_0000000140A71480(UnitGetControl(UnitGetControlIndex()));
        if (pLocal5 && !pLocal2 && !sub_00000001404032B0(25) && sub_0000000140550380(pLocal5, sub_0000000140729CF0()))
        {
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)StrGetStringByKey(blz::string_view("ControllerPromptOpenCube")), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 3, (StringView_1406013D0 const*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 3);
    }
}

// 0x0000000140729F90
void sub_0000000140729F90(PlayerInventoryPanel* pThis)
{
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 1);
        sub_00000001415DE6A0(pLocal1, 3);
    }
}

// 0x0000000140729FE0
void sub_0000000140729FE0(PlayerInventoryPanel* pThis, void* pArg2)
{
    void* pLocal1 = sub_000000014072BAE0(pThis, (void*)"grid");
    if (pLocal1)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal1, (UNIT*)pArg2);
        sub_000000014072C310(pLocal1, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal1, 0);
    }
}

// 0x000000014072A050
void sub_000000014072A050(PlayerInventoryPanel* pThis, void* pArg2)
{
    void* pLocal1 = &pThis->n58;
    Object_14072A050_1* pLocal2 = (Object_14072A050_1*)sub_000000014072C3C0(pLocal1);
    for (Object_14072A050_1* pLocal3 = (Object_14072A050_1*)sub_000000014072C3E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14072A050_1* pLocal4 = pLocal2;
        Object_14072C310* pLocal5 = (Object_14072C310*)sub_000000014072B9E0(sub_000000014072C410(pLocal4));
        if (pLocal5)
        {
            sub_000000014088DB70((Object_14088DB70*)pLocal5, (UNIT*)pArg2);
            sub_000000014072C310(pLocal5, pArg2);
        }
    }
}

// 0x000000014072A100
void sub_000000014072A100(PlayerInventoryPanel* pThis, Object_14072A100* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 3781064236085664818:
    {
        void* pLocal1 = UISystem::GetPropertyStore();
        sub_000000014072BB50(pLocal1, (void*)0x918FED1164DE6C2DULL, &pThis->n168);
            Object_14072A100_3 tLocal3;
        void* pLocal2 = ((void*(*)(Object_140355A80*, Object_14072A100_2, Object_14072A100_2))sub_0000000140355A80)((Object_140355A80*)(&tLocal3), By_2A100::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_2A100::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"DropGoldModal"));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal3));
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
        ((void(*)())sub_000000014158F900)();
        return;
    }
    case -3552552695210913020:
        sub_0000000140729FE0(pThis, UnitGetControl(UnitGetControlIndex()));
        return;
    default:
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Inventory panel message %ul\"", ((bool(*)(bcErrorRecord*, const char*, const void*))sub_000000014072B730), "Unknown Inventory panel message %ul", &c0.n88);
    }
}

typedef bool (*Fn_14072A340)(void*, void*);
struct Object_140356B90_in2A340;
struct Object_14072A340;
struct Object_14072A340_2;
struct Object_14072A340_3;
struct Unk_14010F420_UI;
struct Widget_in2A340;
struct Name_14035B680;
struct Name_14035B680_Base
{
    void* _unk0x00[17];
};
struct Name_14035B680 : Name_14035B680_Base
{
    Name_14035B680(void*, void*);   // 0x000000014035B680
    char _unk0x88[0x8];
};
struct Object_14072A340_3
{
    char _unk0x00[0x40];
    Fn_14072A340 p40;                       // 0x40
};
struct Object_14072A340_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14072A340_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14072A340
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_140356B90_in2A340
{
    char _unk0x00[0x120];
};
struct D2UIWidgetStrc
{
    Object_14072A340_3* pVTable;            // 0x00
};
struct Widget_in2A340
{
    void OnMessage(void*);   // 0x00000001415B04B0
};
void* sub_0000000140355A80(void*, Name_14035B680_Base, Name_14035B680_Base);   // 0x0000000140355A80
// iblis: differs its types are the ones of the function below
void sub_0000000140356B90(Object_140356B90_in2A340*);   // 0x0000000140356B90
// iblis: differs its types are the ones of the function below
void sub_0000000140550480(void*, int);   // 0x0000000140550480
void* GetImbueItem();   // 0x0000000140698380
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_000000014072A8C0(void*);   // 0x000000014072A8C0
void* sub_000000014072A9D0(void*);   // 0x000000014072A9D0
int sub_000000014072C230(Object_14072C230*);   // 0x000000014072C230

struct Interface_14072A340
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void* pArg1);
};

// 0x000000014072A340
void sub_000000014072A340(D2UIWidgetStrc* pArg1, Object_14072A340_1* pArg2)
{
    Object_14072A340* pLocal1 = (Object_14072A340*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    Fn_14072A340 pLocal3;
    Object_14072A340_2 tLocal4;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0xBDF8DAFF2E44666FULL:
        if (((Interface_14072A340*)pArg1)->vf8((tLocal4.n00 = pLocal1->n04, tLocal4.n04 = pLocal1->n08, (void*)*(long long*)&tLocal4)))
        {
            if (sub_00000001404032B0(13) && GetImbueItem() && !sub_00000001415E72B0(sub_0000000140699470(pArg1, (void*)"close")))
                nLocal2 = 1;
            else if (sub_000000014072A8C0(pArg1))
            {
                Unk_14010F420_UI* pLocal5 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
                sub_00000001404CFFE0(sub_000000014040C970(pLocal5, (void*)-948060985116032494LL));
                nLocal2 = 1;
            }
        }
        break;
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            Unk_14010F420_UI* pLocal6;
            bool bLocal7;
            switch (pLocal1->n10)
            {
            case 6:
                bLocal7 = sub_00000001404032B0(13) && GetImbueItem();
                if (!bLocal7)
                    sub_00000001415B5F80(pArg1);
                nLocal2 = 1;
                break;
            case 0:
                if (sub_000000014072A9D0(pArg1))
                {
                    Unk_14010F420_UI* pLocal8 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
                    sub_00000001404CFFE0(sub_000000014040C970(pLocal8, (void*)-948060985116032494LL));
                    nLocal2 = 1;
                }
                else if (GetImbueItem() && sub_00000001415B5DE0(pArg1))
                    nLocal2 = 1;
                break;
            case 1:
                if (GetItemInCursor() && !GetImbueItem() && !sub_00000001404032B0(22) && !pLocal1->n19)
                {
                    sub_000000014054CAE0();
                    nLocal2 = 1;
                }
                break;
            case 23:
                pLocal6 = (Unk_14010F420_UI *)UISystem::GetPropertyStore();
                if (sub_000000014040C970(pLocal6, (void*)0x182055E62062653))
                {
                    sub_00000001404035E0(1, 0);
                    Object_140356B90_in2A340 tLocal9;
                    void* pLocal10 = sub_0000000140355A80(&tLocal9, static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"PanelManager", (void*)12)), static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"ClosePanel", (void*)10)));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"ControllerOverlay"));
                    sub_0000000140356B90(&tLocal9);
                    nLocal2 = 1;
                }
                break;
            case 3:
                if (!sub_00000001404032B0(25) && !GetItemInCursor())
                {
                    if (sub_00000001404032B0(11))
                    {
                        Object_14072C230* pLocal11 = (Object_14072C230*)sub_000000014072BB20((void*)"VendorPanelLayout");
                        if (pLocal11 && sub_000000014072C230(pLocal11) == 2)
                        {
                            Object_140356B90_in2A340 tLocal12;
                            UISystem::Broadcast(sub_0000000140355A80(&tLocal12, static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"VendorPanelMessage", (void*)18)), static_cast<const Name_14035B680_Base&>(Name_14035B680((void*)"RefreshAll", (void*)10))));
                            sub_0000000140356B90(&tLocal12);
                        }
                        break;
                    }
                    void* pLocal13 = sub_0000000140A71480(UnitGetControl(UnitGetControlIndex()));
                    if (pLocal13)
                    {
                        sub_0000000140550480(pLocal13, sub_0000000140729CF0());
                        nLocal2 = 1;
                    }
                }
            }
        }
    }
    if (nLocal2)
    {
        ((void(*)())sub_000000014158F900)();
        return;
    }
    ((Widget_in2A340*)pArg1)->OnMessage(pArg2);
}

// 0x000000014072A8C0
void* sub_000000014072A8C0(PlayerInventoryPanel* pThis)
{
    void* pLocal1 = nullptr;
    if (!sub_000000014036B040())
    {
        void* pLocal2 = sub_000000014072BAA0(pThis, (void*)"weaponswap_right_arm");
        void* pLocal3 = sub_000000014072BAA0(pThis, (void*)"weaponswap_left_arm");
        bool bLocal4 = pLocal2 && sub_00000001415E72B0(pLocal2);
        bool bLocal5 = pLocal3 && sub_00000001415E72B0(pLocal3);
        if (bLocal4 || bLocal5)
            pLocal1 = bLocal4 ? pLocal2 : pLocal3;
    }
    return pLocal1;
}

// 0x000000014072AAE0
int sub_000000014072AAE0(void* pArg1, Object_14072AAE0_1* pArg2)
{
    Object_14072AAE0 tLocal2;
    void* pLocal1 = sub_000000014069E3F0(pArg1, &tLocal2);
    Group_14072AAE0_3 tGroup3;

    sub_000000014069F900((Object_14069F900_1*)pLocal1, (Object_14069F900*)(&tGroup3.nLocal3));
    return sub_0000000143AAECE0(tGroup3.nLocal3 - pArg2->n00) + sub_0000000143AAECE0(tGroup3.nLocal4 - pArg2->n04);
}

// 0x000000014072AB60
void* sub_000000014072AB60(void* pArg1)
{
    void* pLocal1 = sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
    void* pLocal2 = sub_000000014072BAA0(pArg1, (void*)"weaponswap_left_arm");
    void* pLocal3 = sub_000000014072BAA0(pArg1, (void*)"weaponswap_right_arm");
    if (pLocal1 && pLocal2 && pLocal3)
    {
        Object_14072AB60 tLocal4;
        void* pLocal5 = sub_000000014069E3F0(pLocal1, &tLocal4);
        void* pLocal6;
        sub_000000014069F900(pLocal5, &pLocal6);
        int nLocal7 = sub_000000014072AAE0(pLocal2, (Object_14072AAE0_1*)(&pLocal6));
        int nLocal8 = sub_000000014072AAE0(pLocal3, (Object_14072AAE0_1*)(&pLocal6));
        return nLocal7 < nLocal8 ? pLocal2 : pLocal3;
    }
    else
        return nullptr;
}

// 0x000000014072AC50
unsigned char sub_000000014072AC50(void* pArg1, unsigned char nArg2)
{
    if (nArg2 == 4)
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            int nLocal1 = UnitGetClassEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\PlayerInventoryPanel.cpp", 583);
            return (unsigned char)(unsigned char)(sub_0000000140A4A5C0(pArg1, nLocal1) ? 0 : 4);
        }
        else
        {
            return 5;
        }
    }
    else
    {
        return 0;
    }
}

// 0x000000014072BD90
void* sub_000000014072BD90(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*, void*))sub_00000001437A6CA0)(pArg1, pArg2, pArg3);
    if (pArg2 > (void*)0)
    {
        void* pLocal2 = pArg1;
        ((Object_14072BD90*)((char*)pLocal2 + (pLocal1 < pArg2 ? (long long)pLocal1 : 0)))->n00 = 0;
    }
    return pLocal1;
}

// 0x000000014072BE30
void* sub_000000014072BE30(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014072C380(pArg1, pArg2, sub_0000000140699710(pArg3));
}

// 0x000000014072BEB0
void* sub_000000014072BEB0(Object_14072BEB0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Panel*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C820E0;
    pArg1->n168 = 0;
    pArg1->n16C = 255;
    pArg1->n170 = 255;
    pArg1->n174 = 255;
    pArg1->n178 = 255;
    pArg1->n17C = 255;
    pArg1->n180 = 255;
    pArg1->n184 = 255;
    pArg1->n188 = 255;
    return pArg1;
}

// 0x000000014072C0A0
void sub_000000014072C0A0(Object_14072C0A0** pArg1, ...)
{
    sub_000000014072B730(g_000000014997C1D0, (void*)"Unknown Inventory panel message %ul", &(*pArg1)->n88);
}

// 0x000000014072C1C0
Object_14072C1C0* sub_000000014072C1C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14072C1C0(pFirst, pSecond);
}

// 0x000000014072C230
int sub_000000014072C230(Object_14072C230* pArg1)
{
    return pArg1->n168;
}

// 0x000000014072C250
void* sub_000000014072C250(Object_14072C250* pArg1)
{
    return &pArg1->n558;
}

// 0x000000014072C270
void sub_000000014072C270(Object_14072C270* pArg1, unsigned char nArg2)
{
    pArg1->n630 = nArg2;
}

// 0x000000014072C290
void* sub_000000014072C290(Object_14072C290* pArg1, void* pArg2)
{
    return Erase(&pArg1->n310, pArg2);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001407293F0, 0x000000014072C100
