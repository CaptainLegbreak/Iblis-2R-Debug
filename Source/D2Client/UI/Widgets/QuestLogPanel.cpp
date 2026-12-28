// Source/D2Client/UI/Widgets/QuestLogPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdarg>
#include <intrin.h>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Interface_143F6B350;
struct Interface_143F6B350_1;
struct Interface_143F6C1F0;
struct Interface_143F6C1F0_1;
struct Object_140356B90;
struct Object_140356B90_in6CA70;
struct Object_14038FF10;
struct Object_140533650;
struct Object_1406A3D40;
struct Object_1406A3DD0;
struct Object_14074C0B0;
struct Object_140895690;
struct Object_1408C77A0_3;
struct Object_1415B0AE0;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B7850;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415EBAC0;
struct Object_1415EC9C0;
struct Object_141618520;
struct Object_143EF3760;
struct Object_143F6B350;
struct Object_143F6B350_1;
struct Object_143F6B350_2;
struct Object_143F6B350_3;
struct Object_143F6B350_4;
struct Object_143F6B350_5;
struct Object_143F6B350_6;
struct Object_143F6B350_7;
struct Object_143F6B960;
struct Object_143F6B960_1;
struct Object_143F6B960_2;
struct Object_143F6BC30;
struct Object_143F6BDD0;
struct Object_143F6BDD0_1;
struct Object_143F6BDD0_in6B960;
struct Object_143F6BEE0;
struct Object_143F6C070;
struct Object_143F6C1F0;
struct Object_143F6C1F0_1;
struct Object_143F6C1F0_2;
struct Object_143F6C1F0_3;
struct Object_143F6C1F0_4;
struct Object_143F6C1F0_5;
struct Object_143F6C1F0_6;
struct Object_143F6C1F0_7;
struct Object_143F6C1F0_8;
struct Object_143F6C1F0_9;
struct Object_143F6C9A0;
struct Object_143F6C9A0_1;
struct Object_143F6CA70;
struct Object_143F6CA70_1;
struct Object_143F6CA70_2;
struct Object_143F6CA70_3;
struct Object_143F6CD50;
struct Object_143F6CE10;
struct Object_143F6D020;
struct Object_143F6DB20;
struct Object_143F6DFC0;
struct Object_143F6E030;
struct Object_143F6E0C0;
struct Object_143F90E30;
struct Owner_00000001413418C0;
struct Widget;
struct Widget_in6CE10;
struct sub_00000001415F2B80_Object;


struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Interface_143F6B350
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
struct Interface_143F6B350_1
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
    virtual void vf9();
    virtual void vf10(int);
};
struct Interface_143F6C1F0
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
struct Interface_143F6C1F0_1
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
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140356B90_in6CA70
{
    void* _unk0x00[36];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0xB];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0xEF];
    unsigned char n270;                     // 0x270
};
struct Object_143F6B350
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_143F6B350_1
{
    long long _unk0x00[3];
};
struct Object_143F6B350_2
{
    char _unk0x00[0x8];
};
struct Object_143F6B350_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F6B350_4
{
    long long _unk0x00[2];
};
struct Object_143F6B350_6
{
    long long _unk0x00[6];
};
struct Object_143F6B350_5
{
    char _unk0x00[0x16C];
    int a16C[3];
    int a178[2];
    Object_143F6B350_6 a180[5];
    unsigned char n270;                 // 0x270
};
struct Object_143F6B350_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F6B960
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F6B960_1
{
    void* _unk0x00[18];
};
struct Object_143F6B960_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
};
struct Object_143F6BC30
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_143F6BDD0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x6];
    int n0A;                                // 0x0A
    char _unk0x0E[0x12E];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_143F6BDD0
{
    char _unk0x00[0x39E];
    Object_143F6BDD0_1 at39E[1];            // 0x39E
};
#pragma pack(pop)
struct Object_143F6BDD0_in6B960
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_143F6BEE0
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
struct Object_143F6C070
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
struct Object_143F6C1F0
{
    void* _unk0x00[2];
    int a10[1];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int _unk0x24;
};
struct Object_143F6C1F0_1
{
    int n00;                            // 0x00
};
struct Object_143F6C1F0_7
{
    int _unk0x00[79];
};
struct Object_143F6C1F0_2
{
    char _unk0x00[0x168];
    unsigned int n168;                  // 0x168
    char _unk0x16C[0x104];
    Object_143F6C1F0_7 a270[1];
};
struct Object_143F6C1F0_3
{
    long long _unk0x00[3];
};
struct Object_143F6C1F0_4
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F6C1F0_5
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F6C1F0_6
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_143F6C1F0_8
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x130];
    unsigned char n133;                 // 0x133
    int n134;                           // 0x134
};
struct Object_143F6C1F0_9
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F6C9A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x134];
};
struct Object_143F6C9A0
{
    char _unk0x00[0x3A4];
    Object_143F6C9A0_1 a3A4[1];
};
struct Object_143F6CA70
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Object_143F6CA70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
};
struct Object_143F6CA70_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x10];
    int n14;                                // 0x14
};
struct Object_143F6CA70_3
{
    void* _unk0x00[38];
    short _unk0x130;
    unsigned char n132;                     // 0x132
    char _unk0x133;
    int n134;                               // 0x134
    void* _unk0x138[1];
};
struct Object_143F6CD50
{
    char _unk0x00[0x20];
};
struct Object_143F6CE10
{
    char _unk0x00[0x8];
};
struct Object_143F6D020
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct Object_143F6DB20
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
};
struct Object_143F6DFC0
{
    char aData[0x9D8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F6DFC0(void* pFirst, void* pSecond);   // 0x0000000143F6DA40
};
struct Object_143F6E030
{
    char aData[0x2B8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F6E030(void* pFirst, void* pSecond);   // 0x0000000143F6DB20
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct Widget_in6CE10
{
    char _unk0x00[0x168];
    Object_140895690* p168;                 // 0x168
    char _unk0x170[0x8];
    Object_143F90E30* p178;                 // 0x178
    char _unk0x180[0x58];
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0xC4];
    Object_143F6CE10 t2A0;                  // 0x2A0
    Widget_in6CE10* p2A8;                           // 0x2A8
    Object_141618520* p2B0;                 // 0x2B0
};

extern char g_000000014B8456E0[];   // 0x000000014B8456E0
extern char g_000000014B8456D8[];   // 0x000000014B8456D8
extern char g_00000001489CC771[];   // 0x00000001489CC771
extern char g_00000001489CC772[];   // 0x00000001489CC772
extern char g_00000001489CC773[];   // 0x00000001489CC773
extern char g_00000001489CCBE8[];   // 0x00000001489CCBE8
extern char g_00000001489CCC90[];   // 0x00000001489CCC90


int sub_00000001406A2E70(char (&szTo)[20], const char* szFormat, ...);   // 0x00000001406A2E70
// iblis: differs the caller's types

Object_143F6DFC0* sub_0000000143F6DFC0(void* pOwner, void* pFirst, void* pSecond);
Object_143F6E030* sub_0000000143F6E030(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F6B350
void* sub_0000000143F6B350(Object_143F6B350_5* pArg1)
{
    void* pLocal1 = sub_0000000140366710(pArg1, (void*)"TemplateGem");
    void* pLocal2 = sub_0000000140366710(pArg1, (void*)"TemplateSocket");
    void* pLocal3 = sub_0000000140366710(pArg1, (void*)"TemplateQuestComplete");
    int nLocal4 = 0;
    for (; nLocal4 < 41; ++nLocal4)
    {
        Object_143F6B350* pLocal5 = (Object_143F6B350*)sub_000000014065CA70(nLocal4);
        if (pLocal5->n00)
        {
            void* pLocal6 = sub_0000000143F6CD50(pArg1, pLocal5->n01);
            if (pLocal6)
            {
                if (pLocal2)
                {
                    sub_00000001415EE370(pLocal6, pLocal2, (void*)"Socket");
                }
                if (pLocal1)
                {
                    sub_00000001415EE370(pLocal6, pLocal1, (void*)"Gem");
                }
                if (pLocal3)
                {
                    void* pLocal7 = sub_00000001415EE370(pLocal6, pLocal3, (void*)"QuestComplete");
                    ((Interface_143F6B350*)pLocal7)->vf10(0);
                    ((Interface_143F6B350*)pLocal7)->vf9(0);
                }
            }
        }
    }
    sub_00000001415B1930(pArg1, (void*)"TemplateQuestComplete");
    sub_00000001415B1930(pArg1, (void*)"TemplateSocket");
    sub_00000001415B1930(pArg1, (void*)"TemplateGem");
    void* pLocal8 = FindDescendant((Widget*)pArg1, "TalRashaSymbol");
    if (pLocal8)
    {
        ((Interface_143F6B350_1*)pLocal8)->vf10(0);
    }
    void* pLocal9 = sub_00000001406A2CF0(pArg1, (void*)"Tabs");
    if (pLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < sub_00000001406A3DD0((Object_1406A3DD0*)pLocal9); ++nLocal10)
        {
            Object_143F6B350_1 tLocal11;
            sub_00000001406A2E70(*(char(*)[0x14])&tLocal11, "Tab%d", nLocal10);
            void* pLocal12 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, &tLocal11);
            if (pLocal12)
            {
                void* pLocal13 = sub_0000000141598490(pLocal12);
                Object_143F6B350_2* pLocal14 = (Object_143F6B350_2*)sub_00000001415991D0(pLocal13);
                void* pLocal15 = sub_0000000141599280(pLocal13);
                for (; pLocal14 != pLocal15; pLocal14 = pLocal14 + 1)
                {
                    void* pLocal16 = pLocal14;
                    void* pLocal17 = sub_0000000143F6D910(sub_000000014072C410(pLocal16));
                    if (pLocal17)
                    {
                        Object_143F6B350_3* pLocal18 = (Object_143F6B350_3*)sub_0000000143F6E0A0(pLocal17);
                        int nLocal19 = pLocal18->n00;
                        int nLocal20 = pLocal18->n04;
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogPanel.cpp"
                        D2_ASSERT_TEXT(nLocal19 >= 0 && nLocal19 <= 3, "column >= 0 && column <= NumColumns");
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogPanel.cpp"
                        D2_ASSERT_TEXT(nLocal20 >= 0 && nLocal20 <= 2, "row >= 0 && row <= NumRows");
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\QuestLogPanel.cpp"
                        D2_ASSERT_TEXT_MESSAGE(!((long long*)((Object_143F6B350_4*)(&pArg1->a180[nLocal10]) + nLocal19))[nLocal20], "!m_questButtons[tab][column][row]", "Duplicate quest button found.");
                        ((long long*)((Object_143F6B350_4*)(&pArg1->a180[nLocal10]) + nLocal19))[nLocal20] = (long long)pLocal17;
                        Object_143F6B350_7 tLocal21;
                        tLocal21.n00 = pArg1->a16C[nLocal19];
                        tLocal21.n04 = pArg1->a178[nLocal20];
                        ((Object_1415B0AE0*)pLocal17)->sub_00000001415B0AE0((void**)(&tLocal21));
                    }
                }
            }
        }
    }
    sub_00000001405780F0();
    sub_0000000140578350();
    return sub_00000001403361E0(&pArg1->n270, (void*)1896);
}

// 0x0000000143F6B830
void sub_0000000143F6B830(Owner_00000001413418C0* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    if (CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) || sub_00000001404032B0(17))
        sub_00000001404035E0(14, 0);
    else
    {
        int nLocal2 = pArg1->n168;
        if (pArg1->n168 == -1)
        {
            nLocal2 = 0;
            UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
            if (pLocal3)
            {
                ROOM* pLocal4 = UnitGetRoom(pLocal3);
                if (pLocal4)
                {
                    int nLocal5 = RoomGetLevelID(pLocal4);
                    if (nLocal5 != 0)
                        nLocal2 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal1, nLocal5);
                }
            }
        }
        sub_0000000143F6C1F0((Object_143F6C1F0_2*)pArg1, nLocal2);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F6B960
void sub_0000000143F6B960(Object_143F6BDD0* pArg1, Object_143F6B960* pArg2)
{
    Object_143F6B960* pLocal1 = pArg2;
    Object_143F6B960_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"QuestLogPanelMessage", (void*)20)))
    {
        Object_143F6B960_2* pLocal3;
        int nLocal4;
        int nLocal5;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xCEB2CC255C18D304ULL:
            sub_0000000143F6C1F0((Object_143F6C1F0_2*)((Object_143F6BDD0_in6B960*)pArg1), *(int*)sub_00000001404C5B80(pArg2));
            break;
            break;
        case 0x6C783B699E2539D1ULL:
            if (sub_0000000143F6BDD0((Object_143F6BDD0*)((Object_143F6BDD0_in6B960*)pArg1), &nLocal5))
                sub_0000000143F6BEE0(((Object_143F6BDD0_in6B960*)pArg1), nLocal5);
            break;
        case 0x5E8250FB85D64C23ULL:
            sub_00000001404035E0(14, 1);
            break;
        case 0xC7AA6F2D755A350DULL:
            sub_0000000143F6C070(((Object_143F6BDD0_in6B960*)pArg1));
            break;
        case 0xF8CF9661C23D4267ULL:
            nLocal4 = *(int*)sub_00000001404C5B80(pArg2);
            pLocal3 = (Object_143F6B960_2*)sub_000000014065CA70(nLocal4);
            if (!sub_0000000143F6CDB0(((Object_143F6BDD0_in6B960*)pArg1)) && pLocal3 && pLocal3->n03 == ((Object_143F6BDD0_in6B960*)pArg1)->n168)
            {
                Object_140356B90 tLocal6;
                void* pLocal7 = sub_0000000140355A80(&tLocal6, D2UINameStrc("QuestLogPanelMessage", 20), D2UINameStrc("SelectQuest", 11));
                UISystem::Broadcast(sub_0000000143EF6BC0(pLocal7, &pLocal3->n01));
                sub_0000000140356B90(&tLocal6);
            }
        }
    }
    ((Widget*)((Object_143F6BDD0_in6B960*)pArg1))->OnMessage(pArg2);
}

// 0x0000000143F6BC30
void sub_0000000143F6BC30(void* pArg1)
{
    if (sub_00000001406A37A0(g_000000014B8456E0))
    {
        sub_0000000143F6C1F0((Object_143F6C1F0_2*)pArg1, ((Object_143F6BC30*)sub_00000001406A3800(g_000000014B8456E0))->n00);
        sub_0000000140450F60(g_000000014B8456E0);
    }
    sub_0000000140481B60(62);
    sub_0000000143F6CA70((Object_143F6CA70*)pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x0000000143F6BCA0
void sub_0000000143F6BCA0(void* pArg1)
{
    sub_0000000140450F60(g_000000014B8456E0);
    sub_0000000143F6C070(pArg1);
    sub_0000000143F6C9A0((Object_143F6C9A0*)pArg1);
    OnClosed(pArg1);
}

// 0x0000000143F6BDD0
bool sub_0000000143F6BDD0(Object_143F6BDD0* pArg1, int* pArg2)
{
    bool bLocal1 = false;
    if (!sub_0000000143F6CDB0(pArg1))
    {
        for (int nLocal2 = 0; nLocal2 < 6; ++nLocal2)
        {
            if (pArg1->at39E[nLocal2].n0A != 0)
            {
                Object_143F6E0C0* pLocal3 = (Object_143F6E0C0*)sub_0000000143F6CD50(pArg1, pArg1->at39E[nLocal2].n03);
                if (pLocal3 && sub_0000000143F6E0C0(pLocal3))
                {
                    int nLocal4 = pArg1->at39E[nLocal2].n00;
                    if (nLocal4 != 0xE8C && nLocal4 != 0xE8D)
                    {
                        if (pArg2)
                            *pArg2 = nLocal4;
                        bLocal1 = true;
                        break;
                    }
                }
            }
        }
    }
    return bLocal1;
}

// 0x0000000143F6BEE0
void sub_0000000143F6BEE0(void* pArg1, int nArg2)
{
    sub_000000014156EA90(g_000000014B8456D8, &nArg2);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"QuestLogSpeechPanel"));
    sub_0000000140356B90(&tLocal1);
    Object_143F6BEE0* pLocal3 = (Object_143F6BEE0*)sub_00000001406994F0(pArg1, (void*)"LongDescription");
    if (pLocal3)
    {
        pLocal3->Slot9(0);
        pLocal3->Slot10(0);
    }
}

// 0x0000000143F6C070
void sub_0000000143F6C070(void* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"QuestLogSpeechPanel"));
    sub_0000000140356B90(&tLocal1);
    sub_000000014068BF30(g_000000014B8456D8);
    Object_143F6C070* pLocal3 = (Object_143F6C070*)sub_00000001406994F0(pArg1, (void*)"LongDescription");
    if (pLocal3)
    {
        pLocal3->Slot9(true);
        pLocal3->Slot10(true);
    }
}

// 0x0000000143F6C1F0
void sub_0000000143F6C1F0(Object_143F6C1F0_2* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406A2CF0(pArg1, (void*)"Tabs");
    Object_143F6C1F0 tLocal2;
    if (pLocal1)
    {
        sub_00000001415EB530((Object_1415EBAC0*)pLocal1, 0, 1);
        *(int*)((char*)&tLocal2 + 16) = 0;
        tLocal2.n14 = 7;
        tLocal2.n18 = 15;
        tLocal2.n1C = 23;
        tLocal2.n20 = 26;
        int nLocal3 = 1;
        for (; nLocal3 < sub_00000001406A3DD0((Object_1406A3DD0*)pLocal1); ++nLocal3)
        {
            int nLocal4;
            void* pLocal5;
            int nLocal6;
            if ((unsigned int)nLocal3 < 5 && (nLocal4 = tLocal2.a10[nLocal3], pLocal5 = sub_00000001404BA630(), sub_00000001409A5180((void**)pLocal5, nLocal4, 0)))
            {
                nLocal6 = 1;
            }
            else
            {
                nLocal6 = 0;
            }
            unsigned char nLocal7 = *(unsigned char*)((char*)&nLocal6 + 0);
            sub_00000001415EB530((Object_1415EBAC0*)pLocal1, nLocal3, nLocal7);
        }
        int nLocal8 = sub_00000001406A3DD0((Object_1406A3DD0*)pLocal1) - 1;
        int nLocal9 = 0;
        nArg2 = ((Object_143F6C1F0_1*)sub_0000000140352A80(&nArg2, &nLocal9, &nLocal8))->n00;
        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal1, nArg2, 0);
    }
    if (pArg1->n168 != nArg2)
    {
        void* pLocal10;
        if (sub_0000000140336790() && (pLocal10 = sub_0000000143F6D910(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0())), pLocal10))
        {
            sub_00000001415E7380(pLocal10);
        }
        int nLocal11 = 0;
        for (; nLocal11 < 5; ++nLocal11)
        {
            Object_143F6C1F0_3 tLocal12;
            sub_00000001406A2E70(*(char(*)[0x14])&tLocal12, "Tab%d", nLocal11);
            void* pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, &tLocal12);
            if (pLocal13)
            {
                ((Interface_143F6C1F0*)pLocal13)->vf9(nLocal11 == nArg2 ? true : false);
                ((Interface_143F6C1F0*)pLocal13)->vf10(nLocal11 == nArg2 ? true : false);
            }
        }
        pArg1->n168 = nArg2;
        sub_0000000143F6C9A0((Object_143F6C9A0*)pArg1);
        if (sub_0000000140336790())
        {
            void* pLocal14 = sub_000000014158F8B0();
            sub_00000001415CD220(pLocal14, 1);
        }
    }
    sub_00000001403361E0(pArg1->a270, (void*)1896);
    void* pLocal15 = sub_00000001406994F0(pArg1, (void*)"ShortDescription");
    if (pLocal15)
    {
        Object_143F6C1F0_4 tLocal16;
        sub_0000000140384160((Object_140384160*)(&tLocal16), g_00000001489CC771);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal16);
    }
    void* pLocal17 = sub_00000001406994F0(pArg1, (void*)"LongDescription");
    if (pLocal17)
    {
        Object_143F6C1F0_5 tLocal18;
        sub_0000000140384160((Object_140384160*)(&tLocal18), g_00000001489CC772);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
    }
    bool nLocal19 = 0;
    unsigned char nLocal20 = 1;
    int nLocal21 = 0;
    void* pLocal22 = sub_0000000140699470(pArg1, (void*)"Speech");
    int nLocal23 = 0;
    for (; nLocal23 < 41; ++nLocal23)
    {
        Object_143F6C1F0_6* pLocal24 = (Object_143F6C1F0_6*)sub_000000014065CA70(nLocal23);
        void* pLocal25;
        if (pLocal24->n03 == pArg1->n168 && pLocal24->n00 && nLocal21 < 6 && (pLocal25 = sub_0000000143F6CD50(pArg1, pLocal24->n01), pLocal25))
        {
            sub_00000001405784B0(pLocal24->n14, &pArg1->a270[nLocal21]);
            Object_143F6C1F0_8* pLocal26 = (Object_143F6C1F0_8*)(&pArg1->a270[nLocal21]);
            nLocal19 = nLocal19 || !pLocal26->n134;
            sub_0000000143F6EA70(pLocal25, pLocal26->n134, pLocal24->n14);
            void* pLocal27 = sub_0000000140366710(pLocal25, (void*)"TalRashaSymbol");
            if (pLocal27)
            {
                int nLocal28 = 6;
                int nLocal29 = 0;
                int nLocal30 = sub_0000000140578290();
                sub_00000001415B7850((Object_1415B7850*)pLocal27, ((Object_143F6C1F0_1*)sub_0000000140352A80(&nLocal30, &nLocal29, &nLocal28))->n00);
                bool nLocal31 = pLocal26->n134 == 3 && sub_0000000143F6E0C0((Object_143F6E0C0*)pLocal25) && pLocal26->n133 == 7;
                ((Interface_143F6C1F0_1*)pLocal27)->vf10((unsigned char)nLocal31);
            }
            if (sub_0000000143F6E0C0((Object_143F6E0C0*)pLocal25))
            {
                void* pLocal32 = sub_00000001406994F0(pArg1, (void*)"ShortDescription");
                if (pLocal32)
                {
                    Object_143F6C1F0_9 tLocal33;
                    sub_0000000140384160((Object_140384160*)(&tLocal33), pLocal26->n00 == 0xE8C ? g_00000001489CC773 : StrGetStringById(pLocal26->n00));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal32, &tLocal33);
                }
                if (!sub_0000000143F6CDB0(pArg1))
                {
                    void* pLocal34 = sub_00000001406994F0(pArg1, (void*)"LongDescription");
                    if (pLocal34)
                    {
                        sub_0000000140384160((Object_140384160*)(&tLocal2), &pLocal26->n02);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal34, &tLocal2);
                    }
                    if (pLocal22)
                    {
                        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal22);
                    }
                    nLocal20 = 0;
                }
            }
            ++nLocal21;
        }
    }
    if (nLocal20 && pLocal22 && !sub_00000001406A3D40((Object_1406A3D40*)pLocal22))
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal22);
    }
    sub_0000000143F6CA70((Object_143F6CA70*)pArg1);
    sub_0000000140579C40();
    if (nLocal19)
    {
        unsigned char nLocal35 = *(unsigned char*)((char*)pArg1 + 360);
        int nLocal36 = UnitGetControlIndex();
        sub_00000001403ACE50(nLocal36, nLocal35);
    }
}

// 0x0000000143F6C9A0
void sub_0000000143F6C9A0(Object_143F6C9A0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        if (!pArg1->a3A4[nLocal1].n00 && pArg1->a3A4[nLocal1].n04)
        {
            int nLocal2 = pArg1->a3A4[nLocal1].n04;
            void* pLocal3 = sub_00000001404BA630();
            sub_00000001409A5220((void**)pLocal3, nLocal2, 12);
            MSG_SendWord(76, *(unsigned short*)((char*)pArg1 + (long long)nLocal1 * 316 + 936));
        }
    }
}

// 0x0000000143F6CA70
void sub_0000000143F6CA70(Object_143F6CA70* pArg1)
{
    if (sub_0000000140336790() && sub_0000000140536DC0() || sub_0000000143F6CDB0(pArg1))
        return;
    int nLocal1 = -1;
    if (sub_0000000140579C80(pArg1->n168) != -1)
        nLocal1 = sub_0000000140579C80(pArg1->n168);
    else
    {
        unsigned char nLocal2 = 0;
        for (int nLocal3 = 0; nLocal3 < 41; ++nLocal3)
        {
            Object_143F6CA70_1* pLocal4 = (Object_143F6CA70_1*)sub_000000014065CA70(nLocal3);
            if (pLocal4->n03 == pArg1->n168 && pLocal4->n00)
            {
                Object_143F6E0C0* pLocal5 = (Object_143F6E0C0*)sub_0000000143F6CD50(pArg1, pLocal4->n01);
                if (pLocal5 && sub_0000000143F6E0C0(pLocal5))
                {
                    nLocal2 = 1;
                    break;
                }
            }
        }
        for (int nLocal6 = 0; nLocal6 < 41; ++nLocal6)
        {
            Object_143F6CA70_2* pLocal7 = (Object_143F6CA70_2*)sub_000000014065CA70(nLocal6);
            if (pLocal7->n03 == pArg1->n168 && pLocal7->n00)
            {
                Object_143F6CA70_3 tLocal8;
                sub_00000001405784B0(pLocal7->n14, &tLocal8);
                if (tLocal8.n132 || tLocal8.n134 == 0)
                {
                    nLocal1 = pLocal7->n01;
                    break;
                }
                else if (tLocal8.n134 == 3 && !nLocal2)
                {
                    nLocal1 = pLocal7->n01;
                    break;
                }
            }
        }
    }
    if (nLocal1 != -1)
    {
        Object_140356B90_in6CA70 tLocal9;
        sub_0000000140355A80(&tLocal9, D2UINameStrc("QuestLogPanelMessage", 20), D2UINameStrc("SelectQuest", 11));
        UISystem::Broadcast(sub_000000014040CB30(&tLocal9, &nLocal1));
        sub_0000000140356B90(&tLocal9);
    }
}

// 0x0000000143F6CD50
void* sub_0000000143F6CD50(void* pArg1, int nArg2)
{
    Object_143F6CD50 tLocal1;
    sub_0000000143F6D9D0(&tLocal1, (void*)"Quest%d", nArg2);
    return sub_0000000143F6D990(pArg1, &tLocal1);
}

// 0x0000000143F6CE10
void sub_0000000143F6CE10(Widget* pArg1)
{
    ((Widget_in6CE10*)pArg1)->p2A8 = ((Widget_in6CE10*)FindDescendant((Widget*)((Widget_in6CE10*)pArg1), (char const*)"ScrollingSpeechParent"));
    if (((Widget_in6CE10*)pArg1)->p2A8)
    {
        Widget_in6CE10* pLocal1 = ((Widget_in6CE10*)pArg1)->p2A8;
        void* pLocal2;
        ((Widget_in6CE10*)pArg1)->t2A0 = *(Object_143F6CE10*)sub_0000000140728570(pLocal1, &pLocal2);
    }
    ((Widget_in6CE10*)pArg1)->p2B0 = (Object_141618520*)sub_00000001407A4360(((Widget_in6CE10*)pArg1), (void*)"ScrollSpeechWidget");
    if (((Widget_in6CE10*)pArg1)->p2B0)
    {
        Object_141618520* pLocal3 = ((Widget_in6CE10*)pArg1)->p2B0;
        void* pLocal4 = sub_0000000140FAE990(((Widget_in6CE10*)pArg1), (void*)"ScrollController");
        sub_0000000141618520(pLocal3, pLocal4);
    }
    sub_00000001415B01F0((Object_1415B01F0*)((sub_00000001415F2B80_Object*)((Widget_in6CE10*)pArg1)));
}

// 0x0000000143F6CEF0
void sub_0000000143F6CEF0(D2UIWidgetStrc* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000140536DD0(0);
    void* pLocal1 = UISystem::GetPanel(sub_00000001404032D0(14));
    if (pLocal1 && pArg1->p2A8)
    {
        void* pLocal2;
        void* pLocal3 = sub_00000001403576C0(&pArg1->n2A0, sub_0000000140728570(pLocal1, &pLocal2));
        void* pLocal4 = pArg1->p2A8;
        sub_00000001415B0AE0(pLocal4, &pLocal3);
        void* pLocal5 = pArg1->p2A8;
        void* pLocal6 = *(void**)sub_00000001416AC3C0(pLocal1);
        sub_0000000140FB8DD0(pLocal5, pLocal6);
    }
    sub_00000001415F20C0(pArg1);
    if (sub_0000000140868030(g_000000014B8456D8) && pArg1->p2B0)
    {
        void* pLocal7 = pArg1->p2B0;
        int nLocal8 = *(int*)sub_0000000140868050(g_000000014B8456D8);
        sub_00000001408DAD00((Object_1408DAD00*)pLocal7, (int)nLocal8);
    }
}

// 0x0000000143F6D020
void sub_0000000143F6D020(Object_143F6D020* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000140536DD0(1);
    if (pArg1->p2B0)
        sub_00000001408DB240((Object_1408DB240*)(pArg1->p2B0));
    sub_00000001415F2180(pArg1);
}

// 0x0000000143F6D9D0
int sub_0000000143F6D9D0(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = bcVSPrintf(pArg1, (void*)30, pArg2, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}

// 0x0000000143F6DA40
void* sub_0000000143F6DA40(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CCBE8;
    pArg1->n168 = -1;
    __stosb((unsigned char*)(&pArg1->n16C), 0, 12);
    __stosb((unsigned char*)(&pArg1->n178), 0, 8);
    __stosb((unsigned char*)(&pArg1->n180), 0, 240);
    __stosb((unsigned char*)(&pArg1->n270), 0, 1896);
    return pArg1;
}

// 0x0000000143F6DB20
void* sub_0000000143F6DB20(Object_143F6DB20* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0((Object_1406BCAF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CCC90;
    __stosb((unsigned char*)(&pArg1->n2A0), 0, 8);
    pArg1->p2A8 = nullptr;
    pArg1->p2B0 = nullptr;
    return pArg1;
}

// 0x0000000143F6DFC0
Object_143F6DFC0* sub_0000000143F6DFC0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F6DFC0(pFirst, pSecond);
}

// 0x0000000143F6E030
Object_143F6E030* sub_0000000143F6E030(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F6E030(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F6DE40, 0x0000000143F6DEB0
