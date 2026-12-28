// Source/D2Client/UI/Widgets/ImbueItemsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct D2InventoryStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Interface_1406975D0;
struct Interface_1406975D0_1;
struct Interface_1406975D0_2;
struct Interface_1406975D0_3;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1406975D0;
struct Object_1406975D0_10;
struct Object_1406975D0_11;
struct Object_1406975D0_12;
struct Object_1406975D0_13;
struct Object_1406975D0_14;
struct Object_1406975D0_15;
struct Object_1406975D0_16;
struct Object_1406975D0_17;
struct Object_1406975D0_18;
struct Object_1406975D0_19;
struct Object_1406975D0_1;
struct Object_1406975D0_20;
struct Object_1406975D0_21;
struct Object_1406975D0_22;
struct Object_1406975D0_23;
struct Object_1406975D0_24;
struct Object_1406975D0_25;
struct Object_1406975D0_26;
struct Object_1406975D0_2;
struct Object_1406975D0_3;
struct Object_1406975D0_4;
struct Object_1406975D0_5;
struct Object_1406975D0_6;
struct Object_1406975D0_7;
struct Object_1406975D0_8;
struct Object_1406975D0_9;
struct Object_140698700;
struct Object_140698790;
struct Object_140699610;
struct Object_1406999A0;
struct Object_1406999D0;
struct Object_140699A10;
struct Object_1406B4580;
struct Object_1406B46A0;
struct Object_1406B4850;
struct Object_14088DB70;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415D8460_1;
struct Owner_00000001413418C0;


struct Interface_1406975D0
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_1406975D0_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_1406975D0_2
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_1406975D0_3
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1406975D0
{
    void* _unk0x00[2];
};
struct Object_1406975D0_1
{
    void* _unk0x00[2];
};
struct Object_1406975D0_10
{
    long long _unk0x00[5];
};
struct Object_1406975D0_11
{
    void* _unk0x00[2];
};
struct Object_1406975D0_12
{
    long long _unk0x00[5];
};
struct Object_1406975D0_13
{
    void* _unk0x00[2];
};
struct Object_1406975D0_14
{
    long long _unk0x00[5];
};
struct Object_1406975D0_15
{
    void* _unk0x00[2];
};
struct Object_1406975D0_16
{
    void* _unk0x00[2];
};
struct Object_1406975D0_17
{
    void* _unk0x00[2];
};
struct Object_1406975D0_18
{
    void* _unk0x00[2];
};
struct Object_1406975D0_19
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_1406975D0_2
{
    void* _unk0x00[2];
};
struct Object_1406975D0_20
{
    void* _unk0x00[2];
};
struct Object_1406975D0_21
{
    long long _unk0x00[17];
};
struct Object_1406975D0_22
{
    long long _unk0x00[18];
};
struct Object_1406975D0_23
{
    long long _unk0x00[18];
};
struct Object_1406975D0_24
{
    long long _unk0x00[36];
};
struct Object_1406975D0_25
{
    long long _unk0x00[5];
};
struct Object_1406975D0_26
{
    long long _unk0x00[5];
};
struct Object_1406975D0_3
{
    void* _unk0x00[2];
};
struct Object_1406975D0_4
{
    void* _unk0x00[2];
};
struct Object_1406975D0_5
{
    void* _unk0x00[2];
};
struct Object_1406975D0_6
{
    void* _unk0x00[2];
};
struct Object_1406975D0_7
{
    void* _unk0x00[2];
};
struct Object_1406975D0_8
{
    long long _unk0x00[5];
};
struct Object_1406975D0_9
{
    void* _unk0x00[2];
};
struct Object_140698700
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140698790
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
struct Object_140699610
{
    void* p00;                          // 0x00
};

extern unsigned char g_0000000145C6D41F;   // 0x0000000145C6D41F
extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
extern int g_0000000149E89AD4;   // 0x0000000149E89AD4
extern int g_0000000149E89AD0;   // 0x0000000149E89AD0
extern void* g_0000000149E89AD8;   // 0x0000000149E89AD8
extern char g_0000000145C6D8F0[];   // 0x0000000145C6D8F0



static void sub_00000001406989D0();
static void sub_0000000140698A20();


// 0x00000001406975D0
void sub_00000001406975D0(void* pArg1)
{
    sub_00000001404035B0(1, 0);
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"TopText");
    if (pLocal1 && g_0000000149E89AC8 == 1)
    {
        if ((short)sub_00000001404B9340() == 511)
        {
            Object_1406975D0 tLocal3;
            void* pLocal2 = &tLocal3;
            Object_1406975D0_1 tLocal4;
            sub_0000000140384160((Object_140384160*)(&tLocal4), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"Addsocketsui2")));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal4);
        }
        else
        {
            if ((short)sub_00000001404B9340() == 512)
            {
                Object_1406975D0_2 tLocal6;
                void* pLocal5 = &tLocal6;
                Object_1406975D0_3 tLocal7;
                sub_0000000140384160((Object_140384160*)(&tLocal7), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"Rename Instruct")));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal7);
            }
            else
            {
                Object_1406975D0_4 tLocal9;
                void* pLocal8 = &tLocal9;
                Object_1406975D0_5 tLocal10;
                sub_0000000140384160((Object_140384160*)(&tLocal10), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"upgraderestrictEx")));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal10);
            }
        }
    }
    void* pLocal11 = sub_00000001406994F0(pArg1, (void*)"Title");
    if (pLocal11)
    {
        Object_1406975D0_6 tLocal12;
        sub_0000000140384160((Object_140384160*)(&tLocal12), sub_0000000140698700(pArg1));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal12);
    }
    void* pLocal13 = sub_0000000140699470(pArg1, (void*)"Confirm");
    Object_1406975D0_19 tLocal46;
    if (pLocal13)
    {
        unsigned char nLocal15;
        void* pLocal14 = sub_0000000140335370(&nLocal15);
        Object_1406975D0_7 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal16, (void*)"Upgrade"));
        Object_1406975D0_8 tLocal19;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal19, pLocal18, (unsigned long long)pLocal14);
        sub_0000000140699A10((Object_140699A10*)pLocal13, &tLocal19);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal19));
        if (!g_0000000149E89AC8)
        {
            unsigned char nLocal21;
            void* pLocal20 = sub_0000000140335370(&nLocal21);
            Object_1406975D0_9 tLocal23;
            void* pLocal22 = &tLocal23;
            void* pLocal24 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal22, (void*)"ok"));
            Object_1406975D0_10 tLocal25;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal25, pLocal24, (unsigned long long)pLocal20);
            sub_0000000140699A10((Object_140699A10*)pLocal13, &tLocal25);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal25));
        }
        if ((short)sub_00000001404B9340() == 511)
        {
            unsigned char nLocal27;
            void* pLocal26 = sub_0000000140335370(&nLocal27);
            Object_1406975D0_11 tLocal29;
            void* pLocal28 = &tLocal29;
            void* pLocal30 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal28, (void*)"Addsocketsui"));
            Object_1406975D0_12 tLocal31;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal31, pLocal30, (unsigned long long)pLocal26);
            sub_0000000140699A10((Object_140699A10*)pLocal13, &tLocal31);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal31));
        }
        else
        {
            if ((short)sub_00000001404B9340() == 512)
            {
                unsigned char nLocal33;
                void* pLocal32 = sub_0000000140335370(&nLocal33);
                Object_1406975D0_13 tLocal35;
                void* pLocal34 = &tLocal35;
                void* pLocal36 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal34, (void*)"Personalizeui"));
                Object_1406975D0_14 tLocal37;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal37, pLocal36, (unsigned long long)pLocal32);
                sub_0000000140699A10((Object_140699A10*)pLocal13, &tLocal37);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal37));
            }
        }
    }
    else
    {
        void* pLocal38 = sub_0000000140699470(pArg1, (void*)"ConfirmWithText");
        if (pLocal38)
        {
            Object_1406975D0_15 tLocal40;
            void* pLocal39 = &tLocal40;
            Object_1406975D0_16 tLocal41;
            sub_0000000140384160((Object_140384160*)(&tLocal41), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal39, (void*)"Upgrade")));
            sub_00000001406999D0((Object_1406999D0*)pLocal38, &tLocal41);
            if (!g_0000000149E89AC8)
            {
                ((Interface_1406975D0*)pLocal38)->vf10(0);
                ((Interface_1406975D0*)pLocal38)->vf9(0);
            }
            if ((short)sub_00000001404B9340() == 511)
            {
                Object_1406975D0_17 tLocal43;
                void* pLocal42 = &tLocal43;
                Object_1406975D0_18 tLocal44;
                sub_0000000140384160((Object_140384160*)(&tLocal44), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal42, (void*)"Addsocketsui")));
                sub_00000001406999D0((Object_1406999D0*)pLocal38, &tLocal44);
            }
            else
            {
                if ((short)sub_00000001404B9340() == 512)
                {
                    void* pLocal45 = &tLocal46;
                    Object_1406975D0_20 tLocal47;
                    sub_0000000140384160((Object_140384160*)(&tLocal47), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal45, (void*)"Personalizeui")));
                    sub_00000001406999D0((Object_1406999D0*)pLocal38, &tLocal47);
                }
            }
        }
    }
    void* pLocal48 = sub_0000000140699470(pArg1, (void*)"AcceptModeButton");
    if (pLocal48)
    {
        ((Interface_1406975D0_1*)pLocal48)->vf10(!g_0000000149E89AC8 ? true : false);
        ((Interface_1406975D0_1*)pLocal48)->vf9(!g_0000000149E89AC8 ? true : false);
    }
    void* pLocal49 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"UpgradeModeBackground");
    if (pLocal49)
    {
        ((Interface_1406975D0_2*)pLocal49)->vf9(g_0000000149E89AC8 == 1 ? true : false);
        ((Interface_1406975D0_2*)pLocal49)->vf10(g_0000000149E89AC8 == 1 ? true : false);
    }
    void* pLocal50 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"AcceptModeBackground");
    if (pLocal50)
    {
        ((Interface_1406975D0_3*)pLocal50)->vf9(!g_0000000149E89AC8 ? true : false);
        ((Interface_1406975D0_3*)pLocal50)->vf10(!g_0000000149E89AC8 ? true : false);
    }
    void* pLocal51 = sub_00000001406994B0(pArg1, (void*)"ItemDropRegion");
    if (pLocal51)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal51, UnitGetControl(UnitGetControlIndex()));
    }
    if (sub_0000000140336790())
    {
        Object_1406975D0_22 tLocal52;
        *(Object_1406975D0_21*)(&tLocal46.n10) = *(Object_1406975D0_21*)sub_000000014035B680_Arg(&tLocal52, (void*)"OpenPanel", (void*)9);
        Object_1406975D0_23 tLocal53;
        *(Object_1406975D0_21*)(&tLocal46.n98) = *(Object_1406975D0_21*)sub_000000014035B680_Arg(&tLocal53, (void*)"PanelManager", (void*)12);
        *(Object_1406975D0_21*)(&tLocal46.n120) = *(Object_1406975D0_21*)(&tLocal46.n10);
        *(Object_1406975D0_21*)(&tLocal46.n1B0) = *(Object_1406975D0_21*)(&tLocal46.n98);
        Object_1406975D0_24 tLocal55;
        void* pLocal54 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal55), (Object_140355A80_3*)(&tLocal46.n1B0), (Object_140355A80_4*)(&tLocal46.n120));
        UISystem::Broadcast(sub_0000000140390D80(pLocal54, (void*)"ControllerOverlay"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal55));
        void* pLocal56 = sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal56)
        {
            sub_00000001406999A0((Object_1406999A0*)pLocal56);
            sub_00000001406B4850((Object_1406B4850*)pLocal56);
            void* pLocal58;
            void* pLocal57 = &pLocal58;
            void* pLocal59 = sub_00000001406995F0(pLocal57, g_0000000145C6D41F);
            unsigned char nLocal61;
            void* pLocal60 = sub_0000000140335370(&nLocal61);
            void* pLocal62 = sub_0000000140698700(pArg1);
            Object_1406975D0_25 tLocal63;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal63, pLocal62, (unsigned long long)pLocal60);
            unsigned char nLocal65;
            void* pLocal64 = sub_0000000140335370(&nLocal65);
            void* pLocal66 = sub_0000000140699950(pArg1);
            Object_1406975D0_26 tLocal67;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal67, pLocal66, (unsigned long long)pLocal64);
            sub_00000001406B46A0((Object_1406B46A0*)pLocal56, &tLocal67, &tLocal63, pLocal59);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal67));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal63));
            sub_00000001406B4580((Object_1406B4580*)pLocal56, 1);
        }
        void* pLocal68 = sub_00000001406995C0(1);
        if (pLocal68)
        {
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal68);
        }
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x0000000140697FE0
void sub_0000000140697FE0(D2UIWidgetStrc* pArg1)
{
    Object_14088DB70* pLocal1 = (Object_14088DB70*)sub_00000001406994B0(pArg1, (void*)"ItemDropRegion");
    if (pLocal1)
        sub_000000014088DB70(pLocal1, nullptr);
    if (g_0000000149E89ACC == 2)
        CURSOR_SetCursorItemState((UNIT*)GetItemInCursor());
    if (g_0000000149E89AC8 != 0)
        sub_00000001404B9000();
    sub_00000001406989D0();
    Object_140356B90 tLocal2;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("PlayerInventoryPanelMessage", 27), D2UINameStrc("Close", 5)));
    sub_0000000140356B90(&tLocal2);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0(pArg1);
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal3);
    }
    OnClosed(pArg1);
}

// 0x0000000140698250
void sub_0000000140698250(Owner_00000001413418C0* pArg1)
{
    if (g_0000000149E89ACC != 0 && CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
        sub_00000001406989D0();
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000140698380
void* sub_0000000140698380()
{
    return g_0000000149E89ACC == 2 ? UnitGetFromId(g_0000000149E89AD4, 4) : nullptr;
}

// 0x00000001406983C0
bool sub_00000001406983C0(UNIT* pArg1)
{
    bool bLocal1 = false;
    if (pArg1)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp", 445));
        if (pLocal3 && ITEMSDataTestFlagsDebug(pArg1, 16, 446, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp"))
        {
            if (g_0000000149E89AC8 == 1)
            {
                if ((short)sub_00000001404B9340() == 154 && sub_0000000140A49B70(pArg1))
                    bLocal1 = true;
                else if ((short)sub_00000001404B9340() == 511 && sub_0000000140A49CD0(pArg1))
                    bLocal1 = true;
                else if ((short)sub_00000001404B9340() == 512 && sub_0000000140A49E00(pArg1))
                    bLocal1 = true;
            }
            else if (g_0000000149E89AC8 == 0 && pLocal3->n80 == 0x20747368)
                bLocal1 = true;
        }
    }
    return bLocal1;
}

// 0x00000001406984E0
bool sub_00000001406984E0(void* pArg1)
{
    bool bLocal1 = sub_00000001406983C0((UNIT*)pArg1);
    if (bLocal1)
    {
        if (g_0000000149E89ACC == 1)
        {
            g_0000000149E89ACC = 2;
            g_0000000149E89AD4 = UnitGetIdEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp", 485);
            CURSOR_SetCursorItemState(nullptr);
            SOUNDINST_PlaySound(sub_000000014064FEF0(pArg1), nullptr, 0, 0, 0);
        }
        else if (g_0000000149E89ACC == 2)
        {
            g_0000000149E89ACC = 1;
            g_0000000149E89AD4 = 0;
            CURSOR_SetCursorItemState((UNIT*)pArg1);
            SOUNDINST_PlaySound(1, nullptr, 0, 0, 0);
        }
    }
    else if (pArg1)
        SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
    return bLocal1;
}

// 0x00000001406985D0
void sub_00000001406985D0(void* pArg1)
{
    if (g_0000000149E89ACC == 2)
    {
        SOUNDINST_PlaySound(2, nullptr, 0, 0, 0);
        int nLocal1 = 150;
        int nLocal2 = 130;
        g_0000000149E89AD8 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001406989C0, nullptr, 0, 1);
        void* pLocal3 = StrGetStringById(0xD19);
        void* pLocal4 = g_0000000149E89AD8;
        ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal4, pLocal3, 0, 1, nullptr, 0);
        g_0000000149E89ACC = 3;
        if (g_0000000149E89AC8 == 0)
        {
            int nLocal5 = g_0000000149E89AD0;
            UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
            int nLocal7 = 65;
            int nLocal8;
            int nLocal9 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
            UNITMODE_DoUnitAction(nLocal9, pLocal6, 2, nLocal5);
            return;
        }
        sub_00000001404B9020(g_0000000149E89AD4);
    }
}

// 0x0000000140698700
void* sub_0000000140698700(void* pArg1)
{
    void* pLocal1 = (void*)"Upgrade";
    if (!g_0000000149E89AC8)
    {
        pLocal1 = (void*)"OrificePanelTitle";
    }
    else
    {
        if ((short)sub_00000001404B9340() == 511)
        {
            pLocal1 = (void*)"Addsocketsui";
        }
        else
        {
            if ((short)sub_00000001404B9340() == 512)
            {
                pLocal1 = (void*)"Personalizeui";
            }
        }
    }
    Object_140698700 tLocal3;
    void* pLocal2 = &tLocal3;
    return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, pLocal1));
}

// 0x0000000140698790
void sub_0000000140698790(Object_140698790* pArg1)
{
    D2InventoryStrc* pLocal1;
    switch (pArg1->n05)
    {
    case 0:
        g_0000000149E89AC8 = 0;
        g_0000000149E89AD0 = pArg1->n01;
        sub_0000000140698A20();
        break;
    case 1:
        sub_00000001406989D0();
        break;
    case 4:
        g_0000000149E89ACC = 2;
        if (g_0000000149E89AD8)
        {
            sub_000000014069F3A0(g_0000000149E89AD8);
            g_0000000149E89AD8 = nullptr;
        }
        break;
    case 5:
        pLocal1 = UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp"), 133);
        Inventory_SetContainer(pLocal1, nullptr);
        if (pArg1->n06)
            SOUNDINST_PlaySound(5, nullptr, 0, 0, 0);
        else
            SOUNDINST_PlaySound(3, nullptr, 0, 0, 0);
        sub_00000001406989D0();
        break;
    case 6:
    case 7:
        sub_00000001406989D0();
        sub_00000001404B91C0();
        break;
    default:
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp"
        D2_ASSERT(0);
    }
}

// 0x0000000140698950
void sub_0000000140698950()
{
    g_0000000149E89AC8 = 1;
    sub_0000000140698A20();
}

// 0x0000000140698970
void sub_0000000140698970()
{
    if (g_0000000149E89ACC == 3)
    {
        return;
    }
    if (g_0000000149E89ACC == 2)
    {
        CURSOR_SetCursorItemState((UNIT*)GetItemInCursor());
    }
    if (g_0000000149E89AC8)
    {
        sub_00000001404B9000();
    }
    sub_00000001406989D0();
}

// 0x00000001406989D0
static void sub_00000001406989D0()
{
    g_0000000149E89ACC = 0;
    if (g_0000000149E89AD8)
    {
        sub_000000014069F3A0(g_0000000149E89AD8);
        g_0000000149E89AD8 = 0;
    }
    sub_00000001404035E0(13, 0);
}

// 0x0000000140698A20
static void sub_0000000140698A20()
{
    sub_0000000140403640(0, 0);
    g_0000000149E89ACC = 1;
    if (!sub_00000001404035B0(13, 0))
    {
        if (g_0000000149E89AC8 != 0)
            sub_00000001404B9000();
        sub_00000001406989D0();
        return;
    }
    sub_000000014036ADF0();
}

// 0x0000000140699470
void* sub_0000000140699470(void* pArg1, void* pArg2)
{
    return sub_00000001406991F0(sub_00000001415B16D0(pArg1, pArg2));
}

// 0x0000000140699610
void* Object_1406998B0(Object_140699610* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C6D8F0;
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406972D0, 0x00000001406997F0
