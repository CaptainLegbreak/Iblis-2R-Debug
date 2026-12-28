// Source/D2Client/UI/Widgets/HUDPanelHD.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"


struct Buffer;
struct Interface_143F94BB0;
struct Interface_143F94BB0_1;
struct Interface_143F95DF0;
struct Interface_143F95DF0_1;
struct Interface_143F95DF0_2;
struct Interface_143F95DF0_3;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160_in94BB0;
struct Object_14069E330;
struct Object_1408C2D00;
struct Object_1415B02A0_1;
struct Object_1415B0BC0;
struct Object_1415B0C20;
struct Object_1415B7850;
struct Object_142A47E70;
struct Object_143F94BB0;
struct Object_143F94BB0_1;
struct Object_143F94BB0_2;
struct Object_143F94BB0_3;
struct Object_143F94BB0_4;
struct Object_143F94BB0_5;
struct Object_143F94BB0_8;
struct Object_143F95870;
struct Object_143F95B10;
struct Object_143F96820;
struct PropertyStore;
struct bcDateTime;
struct sub_00000001415F2B80_Object;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Interface_143F94BB0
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
struct Interface_143F94BB0_1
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
struct Interface_143F95DF0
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
struct Interface_143F95DF0_1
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
struct Interface_143F95DF0_2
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
struct Interface_143F95DF0_3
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
struct Object_140384160_in94BB0
{
    Object_140384160_in94BB0(void*);                // 0x0000000140384160
    Object_140384160_in94BB0(const Object_140384160_in94BB0&);
    void* _unk0x00[2];
};
struct Object_1415B7850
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143F94BB0
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    char _unk0x180[0x8];
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    long long a190[1];
};
struct Object_143F94BB0_1
{
    Object_143F94BB0_1() = default;
    Object_143F94BB0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F94BB0_2
{
    Object_143F94BB0_2(Object_143F94BB0_1, Object_143F94BB0_1); // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F94BB0_3
{
    Object_143F94BB0_3(Object_143F94BB0_1, Object_143F94BB0_1); // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F94BB0_4
{
    Object_143F94BB0_4(Object_143F94BB0_1, Object_143F94BB0_1); // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F94BB0_5
{
    long long _unk0x00[5];
};
struct Object_143F94BB0_8
{
    Object_143F94BB0_8(Object_143F94BB0_1, Object_143F94BB0_1); // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_143F95870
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143F95B10
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
    Object_1415B7850* p170;                 // 0x170
    Object_1415B7850* p178;                 // 0x178
    void* p180;                             // 0x180
};
struct Object_143F96820
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    int n188;                               // 0x188
    int n18C;                               // 0x18C
};
struct bcDateTime
{
    char _unk0x00[0x10];
    int day;                                // 0x10
    int month;                              // 0x14
    int year;                               // 0x18
    char _unk0x1C[0xC];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x190];
    void* ap190[1];                         // 0x190
};

extern void* g_000000014B8463C0;   // 0x000000014B8463C0
extern unsigned char g_000000014B8463CA;   // 0x000000014B8463CA
extern unsigned char g_000000014B8463C8;   // 0x000000014B8463C8
extern char g_000000014B8463B0[];   // 0x000000014B8463B0
extern char g_000000014B8463B8[];   // 0x000000014B8463B8
extern unsigned char g_000000014B8463C9;   // 0x000000014B8463C9
extern char g_00000001489D6260[];   // 0x00000001489D6260

namespace By_94BB0
{
Object_143F94BB0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_94BB0
{
bcDateTime bcToDateTime(unsigned long long, int);   // 0x0000000143798610
// iblis: differs it returns the record by value
}




// 0x0000000143F94BB0
void sub_0000000143F94BB0(Object_143F94BB0* pArg1)
{
    int nLocal1 = pArg1->n188;
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2)
    {
        nLocal1 = STATLIST_GetUnitBaseStat((UNIT*)pLocal2, 12, 0);
    }
    sub_0000000143F95DF0(pArg1);
    if (pArg1->n188 != -1 && nLocal1 > pArg1->n188)
    {
        sub_0000000143F95B10((Object_143F95B10*)pArg1);
        if (sub_0000000140336790())
        {
            Object_143F94BB0_2 tLocal3{By_94BB0::sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), By_94BB0::sub_000000014035B680_Arg((void*)"LevelUp", (void*)7)};
            sub_00000001407541F0(((void*(*)(Object_140384160_in94BB0))StrGetStringByKey)(Object_140384160_in94BB0((void*)"LevelUpNotificationController")), &tLocal3);
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal3));
            Object_143F94BB0_3 tLocal4{By_94BB0::sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), By_94BB0::sub_000000014035B680_Arg((void*)"LevelUpStats", (void*)12)};
            sub_00000001407541F0(((void*(*)(Object_140384160_in94BB0))StrGetStringByKey)(Object_140384160_in94BB0((void*)"LevelUpStatsNotificationController")), &tLocal4);
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal4));
        }
    }
    pArg1->n188 = nLocal1;
    if (g_000000014B8463C0 && !sub_00000001408C2D00((Object_1408C2D00*)pArg1->p170) && !sub_00000001408C2D00((Object_1408C2D00*)pArg1->p178) && pArg1->p168 && !sub_00000001408C2D00((Object_1408C2D00*)pArg1->p168))
    {
        g_000000014B8463C0 = 0;
    }
    if (sub_0000000140336790())
    {
        void* pLocal5 = sub_0000000140366710(pArg1, (void*)"SkillSwapIndicator");
        if (pLocal5)
        {
            bool nLocal6 = sub_000000014051ED70() && sub_00000001405130C0((char*)sub_0000000140512880());
            sub_00000001415B7850((Object_1415B7850*)pLocal5, nLocal6 != 0);
        }
    }
    void* pLocal7 = sub_0000000140699470(pArg1, (void*)"BugReportButton");
    if (pLocal7)
    {
        ((Interface_143F94BB0*)pLocal7)->vf9(0);
        ((Interface_143F94BB0*)pLocal7)->vf10(0);
    }
    void* pLocal8 = sub_0000000143F4A150(pArg1, (void*)"SkillBindTemplate");
    if (pLocal8)
    {
        int nLocal9 = 0;
        int nLocal10 = pArg1->n18C;
        bool nLocal11 = UICanShow(3) && !sub_0000000140336790() && ((int(*)(Object_142A47E70*))sub_0000000142A47E70)((Object_142A47E70*)sub_0000000140452E50());
        void* pLocal12 = UnitGetControl(UnitGetControlIndex());
        int nLocal13 = 0;
        for (; nLocal13 < 16; ++nLocal13)
        {
            ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf9((unsigned char)nLocal11);
            ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf10((unsigned char)nLocal11);
            if (nLocal11)
            {
                void* pLocal14 = UISystem::GetPropertyStore();
                if (sub_000000014040C970(pLocal14, (void*)0xFCD8050D13589CE6ULL))
                {
                    nLocal10 = 8;
                }
                int nLocal15 = sub_00000001404D1610(nLocal13);
                int nLocal16 = sub_00000001404D1570(nLocal13);
                void* pLocal17 = sub_00000001409D4A50(pLocal12, nLocal16, nLocal15);
                bool nLocal18 = sub_00000001404D5820(sub_00000001404D22C0(nLocal13), 1) || sub_00000001404D5820(sub_00000001404D22C0(nLocal13), 0);
                if (pLocal17 && nLocal18)
                {
                    void* pLocal19 = (void*)pArg1->a190[nLocal13];
                    unsigned char nLocal20 = (unsigned char)sub_00000001404D1630(nLocal13);
                    ((bool(*)(void*, void*, unsigned char))sub_0000000140740770)(pLocal19, pLocal17, nLocal20);
                    void* pLocal21 = (void*)pArg1->a190[nLocal13];
                    int nLocal22 = (int)((float)sub_000000014069E540(pLocal8) - (float)sub_00000001408DC000(pLocal8) * sub_000000014069E330((Object_14069E330*)pLocal8) * (float)(nLocal9 / nLocal10));
                    sub_00000001415B0C20((Object_1415B0C20*)pLocal21, nLocal22);
                    void* pLocal23 = (void*)pArg1->a190[nLocal13];
                    int nLocal24 = (int)((float)sub_00000001406BBDB0(pLocal8) + (float)sub_0000000140847840(pLocal8) * sub_000000014069E330((Object_14069E330*)pLocal8) * (float)(nLocal9 % nLocal10));
                    ((void(*)(Object_1415B0BC0*, int))sub_00000001415B0BC0)((Object_1415B0BC0*)pLocal23, nLocal24);
                    ++nLocal9;
                }
                else
                {
                    ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf9(0);
                    ((Interface_143F94BB0_1*)pArg1->a190[nLocal13])->vf10(0);
                }
            }
        }
    }
    if (!g_000000014B8463CA && sub_0000000143C5C640() && !sub_0000000140404390())
    {
        if (sub_0000000140336690() && sub_0000000143C5C770())
        {
            Object_143F94BB0_4 tLocal25{By_94BB0::sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), By_94BB0::sub_000000014035B680_Arg((void*)"LadderNotification", (void*)18)};
            Object_143F94BB0_5 tLocal26;
            sub_00000001407541F0(c_str(sub_0000000143C5CEE0(&tLocal26)), &tLocal25);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal26));
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal25));
        }
        unsigned char nLocal27 = 0;
        void* pLocal28 = UnitGetControl(UnitGetControlIndex());
        void* pLocal29 = pLocal28 ? UnitGetPlayerInfo((UNIT*)pLocal28) : 0;
        if (pLocal29 && !sub_000000014036B040())
        {
            nLocal27 = sub_0000000140A6AD30(((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pLocal28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HUDPanelHD.cpp", 214)) ? true : false;
        }
        void* pLocal30;
        if (nLocal27 && sub_0000000145843550(&pLocal30))
        {
            void* pLocal31 = bcFromSeconds(pLocal30);
            void* pLocal32 = pLocal31;
            bcDateTime tLocal33 = By_94BB0::bcToDateTime((unsigned long long)pLocal32, 0);
            int nLocal34 = tLocal33.day;
            int nLocal35 = tLocal33.month + 1;
            int nLocal36 = tLocal33.year + 0x76C;
            char aLocal37[256];
            sub_0000000143F967C0(aLocal37, ((void*(*)(Object_140384160_in94BB0))StrGetStringByKey)(Object_140384160_in94BB0((void*)"LadderSharedStashMessage")), nLocal34, nLocal35, nLocal36);
            Object_143F94BB0_8 tLocal38{By_94BB0::sub_000000014035B680_Arg((void*)"NotificationMessage", (void*)19), By_94BB0::sub_000000014035B680_Arg((void*)"LadderNotification", (void*)18)};
            sub_00000001407541F0(aLocal37, &tLocal38);
            ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal38));
        }
        g_000000014B8463CA = 1;
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F95870
void sub_0000000143F95870(sub_00000001415F2B80_Object* pArg1)
{
    Object_143F95870* pLocal1 = (Object_143F95870*)sub_0000000143F4A150(pArg1, (void*)"SkillBindTemplate");
    if (pLocal1)
    {
        pLocal1->Slot9(0);
        pLocal1->Slot10(0);
        for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
        {
            Buffer tLocal3;
            void* pLocal4 = sub_000000014376F6D0(&tLocal3, nLocal2);
            void* pLocal5 = sub_0000000140699950(pLocal1);
            Buffer tLocal6;
            sub_0000000140335390(&tLocal6, sub_000000014037A820(pLocal5, pLocal4));
            ((void(*)(Buffer&))FreeBuffer)(tLocal3);
            pArg1->ap190[nLocal2] = sub_0000000143F49FD0(pArg1, pLocal1, c_str(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(tLocal6);
        }
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F95AB0
void sub_0000000143F95AB0(void* pArg1)
{
    sub_0000000143F95DF0(pArg1);
    g_000000014B8463C8 = 0;
}

// 0x0000000143F95B10
void sub_0000000143F95B10(Object_143F95B10* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    g_000000014B8463C0 = pLocal1;
    if (pArg1->p168)
    {
        pArg1->p168->Slot9(true);
        pArg1->p168->Slot10(true);
        Object_1415B7850* pLocal2 = pArg1->p168;
        sub_00000001415FD260(pLocal2, 1);
        Object_1415B7850* pLocal3 = pArg1->p168;
        sub_00000001415B7850(pLocal3, 0);
    }
    if (pArg1->p180)
        sub_0000000143F5A340(pArg1->p180);
    if (pArg1->p170)
    {
        pArg1->p170->Slot9(true);
        pArg1->p170->Slot10(true);
        Object_1415B7850* pLocal4 = pArg1->p170;
        sub_00000001415FD260(pLocal4, 1);
        Object_1415B7850* pLocal5 = pArg1->p170;
        sub_00000001415B7850(pLocal5, 0);
    }
    if (pArg1->p178)
    {
        pArg1->p178->Slot9(true);
        pArg1->p178->Slot10(true);
        Object_1415B7850* pLocal6 = pArg1->p178;
        sub_00000001415FD260(pLocal6, 1);
        Object_1415B7850* pLocal7 = pArg1->p178;
        sub_00000001415B7850(pLocal7, 0);
    }
}

// 0x0000000143F95DF0
void sub_0000000143F95DF0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        int nLocal2 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 4, 0);
        int nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 5, 0);
        if (!sub_0000000140561820(g_000000014B8463B8))
        {
            sub_0000000140557C60(g_000000014B8463B8, &nLocal2);
        }
        if (sub_0000000140FAE220(&nLocal2, g_000000014B8463B8))
        {
            g_000000014B8463C8 = 1;
            sub_0000000140557C60(g_000000014B8463B8, &nLocal2);
        }
        if (!sub_0000000140561820(g_000000014B8463B0))
        {
            sub_0000000140557C60(g_000000014B8463B0, &nLocal3);
        }
        if (sub_0000000140FAE220(&nLocal3, g_000000014B8463B0))
        {
            g_000000014B8463C9 = 1;
            sub_0000000140557C60(g_000000014B8463B0, &nLocal3);
        }
        void* pLocal4 = sub_0000000140366710(pArg1, (void*)"BeltPopupArrow");
        if (pLocal4)
        {
            int nLocal5 = sub_000000014054D150(pLocal1);
            ((Interface_143F95DF0*)pLocal4)->vf9(nLocal5 > 4 ? true : false);
            ((Interface_143F95DF0*)pLocal4)->vf10(nLocal5 > 4 ? true : false);
        }
        void* pLocal6 = sub_0000000143F12050(pArg1, (void*)"StatUp");
        if (pLocal6)
        {
            ((Interface_143F95DF0_1*)pLocal6)->vf9(g_000000014B8463C8);
            ((Interface_143F95DF0_1*)pLocal6)->vf10(g_000000014B8463C8);
        }
        void* pLocal7 = sub_0000000143F12050(pArg1, (void*)"SkillUp");
        if (pLocal7)
        {
            ((Interface_143F95DF0_2*)pLocal7)->vf9(g_000000014B8463C9);
            ((Interface_143F95DF0_2*)pLocal7)->vf10(g_000000014B8463C9);
        }
        void* pLocal8 = sub_0000000143F12050(pArg1, (void*)"QuestAlert");
        if (pLocal8)
        {
            ((Interface_143F95DF0_3*)pLocal8)->vf9(sub_00000001404032B0(16));
            ((Interface_143F95DF0_3*)pLocal8)->vf10(sub_00000001404032B0(16));
        }
    }
}

// 0x0000000143F967C0
int sub_0000000143F967C0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    return sub_0000000141610ED0(pArg1, (void*)256, pArg2, nArg3, nArg4, nArg5);
}

// 0x0000000143F96820
void* sub_0000000143F96820(Object_143F96820* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D6260;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->n188 = -1;
    pArg1->n18C = 8;
    return pArg1;
}

