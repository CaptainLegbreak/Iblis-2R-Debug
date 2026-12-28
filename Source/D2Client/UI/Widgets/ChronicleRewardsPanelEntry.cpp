// Source/D2Client/UI/Widgets/ChronicleRewardsPanelEntry.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <new>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014034D0B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Bits64_0_63;
struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2UIWidgetStrc;
struct Element_143EF2680;
struct Extra2_143EF2C40;
struct Extra3_143EF2C40;
struct Frame_143EF1D50_1;
struct Interface_143EF14C0;
struct Interface_143EF1D50;
struct Object_140336000;
struct Object_140384160_inF1160;
struct Object_14038FF10;
struct Object_1403C3A70;
struct Object_14074C0B0;
struct Object_1408C2CC0;
struct Object_1408C2D20;
struct Object_1408C77A0_3;
struct Object_1415B01F0;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415E6490;
struct Object_1415FD020;
struct Object_143EF1160;
struct Object_143EF1160_1;
struct Object_143EF14C0;
struct Object_143EF14C0_1;
struct Object_143EF14C0_2;
struct Object_143EF14C0_3;
struct Object_143EF1870;
struct Object_143EF1A90;
struct Object_143EF1AD0;
struct Object_143EF1AD0_1;
struct Object_143EF1AD0_2;
struct Object_143EF1AD0_3;
struct Object_143EF1AD0_4;
struct Object_143EF1D50;
struct Object_143EF1D50_10;
struct Object_143EF1D50_1;
struct Object_143EF1D50_2;
struct Object_143EF1D50_3;
struct Object_143EF1D50_4;
struct Object_143EF1D50_5;
struct Object_143EF1D50_6;
struct Object_143EF1D50_9;
struct Object_143EF1FF0;
struct Object_143EF1FF0_1;
struct Object_143EF1FF0_2;
struct Object_143EF2770;
struct Object_143EF2770_1;
struct Object_143EF2CD0;
struct Object_143EF3200;
struct Object_143EF32D0;
struct Object_143EF32D0_1;
struct Object_143EF32D0_2;
struct Object_143EF3760;
struct Object_143EF37A0;
struct Owner_00000001413418C0;
struct Type_143EF2D90;
struct Widget;
struct sub_0000000140384160_Arg;

enum class Byte : unsigned char {};

struct Bits64_0_63 { unsigned long long b : 63; };
struct Buffer
{
    char _unk0x00[0x28];
};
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
struct Element_143EF2680
{
    Element_143EF2680(int&&, unsigned char&&);   // 0x0000000143EF2680
    void* _unk0x00[1];
};
struct Extra2_143EF2C40 {};
struct Extra3_143EF2C40
{
    Extra3_143EF2C40();   // 0x0000000143EF2B50
};
struct Object_143EF1D50_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143EF1D50_5
{
    void* _unk0x00[2];
};
struct Object_143EF1D50_6
{
    Object_143EF1D50_6() = default; Object_143EF1D50_6(int);
    int _unk0x00[3];
};
struct Object_143EF1D50_9
{
    void* _unk0x00[5];
};
struct Object_143EF1D50_1
{
    void* _unk0x00[5];
};
struct Frame_143EF1D50_1
{
    unsigned char nLocal16;
    Object_143EF1D50_3 tLocal10;
    char _unk2[1];
    unsigned char nLocal8;
    int nLocal5;
    Object_143EF1D50_2* pLocal1;
    void* pLocal3;
    void* pLocal2;
    void* pLocal9;
    void* pLocal7;
    void* pLocal6;
    void* pLocal15;
    void* pLocal18;
    Object_143EF1D50_5 tLocal12;
    char _unk13[8];
    Object_143EF1D50_5 tLocal13;
    Object_143EF1D50_6 tLocal11;
    Object_143EF1D50_9 tLocal14;
    Object_143EF1D50_1 tLocal4;
};
struct Interface_143EF14C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Interface_143EF1D50
{
    virtual void vf0();
    virtual void vf1();
};
struct Object_140384160_inF1160
{
    Object_140384160_inF1160(void*);   // 0x0000000140384160
    Object_140384160_inF1160(const Object_140384160_inF1160&);
    int _unk0x00[3];
};
struct Object_143EF1160
{
    char _unk0x00[0x568];
    void* p568;                         // 0x568
    void* p570;                         // 0x570
    void* p578;                         // 0x578
    void* p580;                         // 0x580
    void* p588;                         // 0x588
};
struct Object_143EF1160_1
{
    long long _unk0x00[5];
};
struct Object_143EF14C0
{
    char _unk0x00[0x558];
    E8 n558;                            // 0x558
    char _unk0x559[0x7];
    void* p560;                         // 0x560
    void* p568;                         // 0x568
    void* p570;                         // 0x570
    char _unk0x578[0x10];
    void* p588;                         // 0x588
};
struct Object_143EF14C0_1
{
    long long _unk0x00[5];
};
struct Object_143EF14C0_2
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143EF14C0_3
{
    void* _unk0x00[2];
};
struct Object_143EF1870
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x2F];
    Object_14074C0B0* p588;                 // 0x588
};
struct Object_143EF1A90
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x7];
    void* p560;                             // 0x560
};
struct Object_143EF1AD0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EF1AD0_1
{
    char _unk0x00[0x90];
};
struct Object_143EF1AD0_2
{
    char _unk0x00[0x90];
};
struct Object_143EF1AD0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143EF1AD0_4
{
    char _unk0x00[0x90];
};
struct Object_143EF1D50
{
    char _unk0x00[0x558];
    E8 n558;                            // 0x558
    char _unk0x559[0x27];
    void* p580;                         // 0x580
    char _unk0x588[0x80];
    unsigned char n608;                 // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                 // 0x930
};
struct Object_143EF1D50_10
{
    long long _unk0x00[5];
};
struct Object_143EF1D50_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143EF1D50_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143EF1FF0
{
    char _unk0x00[0x400];
};
struct Object_143EF1FF0_1
{
    char _unk0x00[0x400];
};
struct Object_143EF1FF0_2
{
    char _unk0x00[0x590];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x27];
    unsigned char n5B8;                     // 0x5B8
    char _unk0x5B9[0x27];
    unsigned char n5E0;                     // 0x5E0
};
struct Object_143EF2770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_143EF2770_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143EF2CD0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_143EF3200
{
    char _unk0x00[0x590];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x27];
    unsigned char n5B8;                     // 0x5B8
    char _unk0x5B9[0x27];
    unsigned char n5E0;                     // 0x5E0
    char _unk0x5E1[0x27];
    unsigned char n608;                     // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                     // 0x930
};
struct Object_143EF32D0
{
    Object_143EF32D0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_143EF32D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_143EF32D0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_143EF3760
{
    char _unk0x00[0x67A];
    unsigned char n67A;                     // 0x67A
};
struct Object_143EF37A0
{
    char _unk0x00[0x460];
    unsigned char n460;                     // 0x460
};
struct Type_143EF2D90
{
    void* p00;                          // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x7];
    void* p560;                         // 0x560
    void* p568;                         // 0x568
    void* p570;                         // 0x570
    void* p578;                         // 0x578
    void* p580;                         // 0x580
    void* p588;                         // 0x588
    unsigned char n590;                 // 0x590
    char _unk0x591[0x27];
    unsigned char n5B8;                 // 0x5B8
    char _unk0x5B9[0x27];
    unsigned char n5E0;                 // 0x5E0
    char _unk0x5E1[0x27];
    unsigned char n608;                 // 0x608
    char _unk0x609[0x327];
    unsigned char n930;                 // 0x930
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_00000001489B6FE8[];   // 0x00000001489B6FE8
extern char g_00000001489B6C97[];   // 0x00000001489B6C97


void sub_0000000143EF2C40(void*, std::initializer_list<Element_143EF2680>, const Extra2_143EF2C40&, const Extra3_143EF2C40&);   // 0x0000000143EF2C40



// 0x0000000143EF1160
void sub_0000000143EF1160(Object_143EF1160* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->p588 = sub_000000014074ADB0(pArg1, (void*)"ToggleSkillCheck");
    pArg1->p568 = sub_0000000143EEB510(pArg1, (void*)"EntryCompletionProgressBar");
    pArg1->p570 = sub_000000014069D660(pArg1, (void*)"EntryCompletionText");
    pArg1->p578 = FindTile_140496060((Widget*)pArg1, "EntrySlot");
    pArg1->p580 = sub_0000000143EF26E0(pArg1, (void*)"RewardAnimation");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p588, "m_skillSelectedCheckbox", "Chronicle Reward Entry is missing skill selected checkbox");
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(pArg1->p568, "m_progressBar", "Chronicle Reward Entry is missing completion progressbar");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014034D0B0(pArg1->p570, "m_completionText", "Chronicle Reward Entry is missing completion text");
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(pArg1->p578, "m_rewardSpriteSlot", "Chronicle Reward Entry is missing skill sprite container");
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014034D0B0(pArg1->p580, "m_rewardAnimation", "Chronicle Reward Entry is missing skill animation");
    unsigned char nLocal2;
    void* pLocal1 = sub_0000000140335370(&nLocal2);
    void* pLocal3 = ((void*(*)(Object_140384160_inF1160))StrGetStringByKey)(Object_140384160_inF1160((void*)"ChronicleRewardsReturnToChronicle"));
    Object_143EF1160_1 tLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    sub_0000000143EF37A0((Object_143EF37A0*)pArg1, &tLocal4);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
}

// 0x0000000143EF14C0
void sub_0000000143EF14C0(Object_143EF14C0* pArg1)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT(pArg1->p560 && pArg1->n558 != (E8)3, "m_chronData && m_chronicleRewardType != ChronicleEntryType::ENTRY_TYPE_INVALID");
    if (!pArg1->p560 || pArg1->n558 == (E8)3)
    {
        return;
    }
    void* pLocal1 = pArg1->p560;
    float fLocal2 = sub_0000000140B2F1E0(pLocal1, (unsigned char)pArg1->n558);
    if (pArg1->p568)
    {
        void* pLocal3 = pArg1->p568;
        sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal3, fLocal2);
        ((Interface_143EF14C0*)pArg1->p568)->vf3();
    }
    if (pArg1->p570)
    {
        Object_143EF14C0_1 tLocal4;
        sub_0000000140339830(&tLocal4);
        Object_143EF14C0_2 tLocal6;
        void* pLocal5 = &tLocal6;
        sub_00000001404109E0(&tLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"ChronicleEntryCompletePercent")), (int)(fLocal2 * 100.0f));
        void* pLocal7 = pArg1->p570;
        Object_143EF14C0_3 tLocal8;
        sub_0000000140384160((Object_140384160*)(&tLocal8), c_str(&tLocal4));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
    }
    if (pArg1->p588)
    {
        if ((int)fLocal2)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p588);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p588);
        }
        switch (pArg1->n558)
        {
        case 1:
        {
            void* pLocal9 = pArg1->p588;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal9, StatsGetState((UNIT*)(UnitGetControl(UnitGetControlIndex())), 218) ? true : false);
            return;
        }
        case 0:
        {
            void* pLocal10 = pArg1->p588;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal10, StatsGetState((UNIT*)(UnitGetControl(UnitGetControlIndex())), 219) ? true : false);
            return;
        }
        case 2:
        {
            void* pLocal11 = pArg1->p588;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal11, StatsGetState((UNIT*)(UnitGetControl(UnitGetControlIndex())), 220) ? true : false);
            return;
        }
        default:
            LogWrite("\"Chronicle\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp", 85, "Attempted to activate a reward of value %d", (int)pArg1->n558);
        }
    }
}

// 0x0000000143EF1870
void sub_0000000143EF1870(Object_143EF1870* pArg1)
{
    bool bLocal1 = sub_000000014074C0B0(pArg1->p588);
    switch (Byte(pArg1->n558))
    {
    case Byte(1):
        if (bLocal1 != (StatsGetState(UnitGetControl(UnitGetControlIndex()), 218) ? true : false))
        {
            int nLocal2 = 101;
            int nLocal3;
            MSG_SendDwords3(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal2)), 218, bLocal1, 0);
        }
        break;
    case Byte(0):
        if (bLocal1 != (StatsGetState(UnitGetControl(UnitGetControlIndex()), 219) ? true : false))
        {
            int nLocal4 = 101;
            int nLocal5;
            MSG_SendDwords3(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4)), 219, bLocal1, 0);
        }
        break;
    case Byte(2):
        if (bLocal1 != (StatsGetState(UnitGetControl(UnitGetControlIndex()), 220) ? true : false))
        {
            int nLocal6;
            if (bLocal1)
                nLocal6 = 1;
            else
                nLocal6 = 0;
            int nLocal7 = 101;
            int nLocal8;
            MSG_SendDwords3(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7)), 220, bLocal1, nLocal6);
        }
        break;
    default:
        LogWrite((void*)((char const*)"\"Chronicle\""), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"), 116, (void*)((char const*)"Attempted to activate a reward of value %d"), pArg1->n558);
    }
}

// 0x0000000143EF1A90
void sub_0000000143EF1A90(Object_143EF1A90* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->p560 = pArg2;
    pArg1->n558 = nArg3;
}

// 0x0000000143EF1AD0
void sub_0000000143EF1AD0(D2UIWidgetStrc* pArg1, Object_143EF1AD0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143EF1AD0* pLocal2 = pArg2;
    Object_143EF1AD0_1 tLocal3;
    Object_143EF1AD0_2 tLocal4;
    Object_143EF1AD0_3* pLocal5;
    void* pLocal6;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && (pLocal5 = (Object_143EF1AD0_3*)sub_0000000140699530(pArg2))->n10 == 0 && pArg1->p588 && sub_0000000143EF3760(pArg1->p588) && sub_00000001415E72F0(pArg1))
        sub_00000001416A17F0(pArg1->p588);
    Object_143EF1AD0_4 tLocal7;
    Object_143EF1AD0* pLocal8;
    if (nLocal1 && (pLocal8 = pArg2, sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal7, (void*)"InputMessage", (void*)12))))
    {
        sub_000000014158F900();
        return;
    }
    if (!nLocal1)
        sub_00000001415E6740(pArg1, pArg2);
}

// 0x0000000143EF1CA0
void sub_0000000143EF1CA0(D2UIWidgetStrc* pArg1)
{
    unsigned char nLocal1 = !sub_00000001415E72B0(pArg1) && !sub_00000001415E72F0(pArg1) ? false : true;
    if (nLocal1)
    {
        Buffer tLocal2;
        String_000000014005D040(&pArg1->n88, sub_0000000143EF1FF0((Object_143EF1FF0_2*)pArg1, &tLocal2));
        ((void(*)(Buffer&))FreeBuffer)(tLocal2);
    }
    Update_1415B02A0((Object_1415B02A0_1*)((Owner_00000001413418C0*)pArg1));
}

// 0x0000000143EF1D50
void sub_0000000143EF1D50(Object_143EF1D50* pArg1)
{
    Frame_143EF1D50_1 tFrame1;
    if (pArg1->p580 && pArg1->n558 != (E8)2)
    {
        tFrame1.pLocal1 = (Object_143EF1D50_2*)UnitGetControl(UnitGetControlIndex());
        if (tFrame1.pLocal1)
        {
            tFrame1.pLocal2 = &pArg1->n608;
            tFrame1.pLocal3 = pArg1->p580;
            sub_00000001404109E0(tFrame1.pLocal2, (void*)"%s", c_str(sub_00000001408C2CC0((Object_1408C2CC0*)tFrame1.pLocal3, &tFrame1.tLocal4)));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tFrame1.tLocal4));
            tFrame1.nLocal5 = tFrame1.pLocal1->n04;
            tFrame1.pLocal6 = &pArg1->n608;
            tFrame1.pLocal7 = sub_0000000140335370(&tFrame1.nLocal8);
            tFrame1.pLocal9 = &pArg1->n930;
            tFrame1.tLocal10.n00 = ((Object_143EF1D50_4*)sub_0000000143EF32D0(tFrame1.pLocal9, &tFrame1.nLocal5))->n00;
            tFrame1.tLocal12 = *(Object_143EF1D50_5*)sub_0000000140385140(&tFrame1.tLocal11, &tFrame1.tLocal10, (char*)(&tFrame1.tLocal10) + 1);
            tFrame1.tLocal13 = tFrame1.tLocal12;
            sub_0000000143EF2B60(&tFrame1.tLocal14, &tFrame1.tLocal13, tFrame1.pLocal7);
            sub_00000001403C3A70(tFrame1.pLocal6, (char*)sub_000000014033EFC0(&pArg1->n608) - 1, (void*)1, (Object_1403C3A70*)(&tFrame1.tLocal14));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tFrame1.tLocal14));
            tFrame1.pLocal15 = pArg1->p580;
            Object_143EF1D50_10 tLocal17;
            tFrame1.nLocal16 = (unsigned char)sub_00000001406085D0(&pArg1->n608, c_str(sub_00000001408C2CC0((Object_1408C2CC0*)tFrame1.pLocal15, &tLocal17)));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal17));
            if (tFrame1.nLocal16)
            {
                tFrame1.pLocal18 = pArg1->p580;
                sub_00000001408C2D20((Object_1408C2D20*)tFrame1.pLocal18, &pArg1->n608);
                ((Interface_143EF1D50*)pArg1->p580)->vf1();
            }
        }
    }
}

// 0x0000000143EF1FF0
void* sub_0000000143EF1FF0(Object_143EF1FF0_2* pArg1, void* pArg2)
{
    Object_143EF1FF0 tLocal1 = {};
    Object_143EF1FF0_1 tLocal2 = {};
    sub_000000014040D2A0(&tLocal1, c_str(&pArg1->n590));
    sub_000000014040D2A0(&tLocal2, c_str(&pArg1->n5B8));
    Buffer tLocal3;
    sub_0000000140339830(&tLocal3);
    sub_00000001403C2910(&tLocal3, &pArg1->n5E0);
    sub_000000014033D8E0(&tLocal3, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    sub_000000014033D8E0(&tLocal3, sub_0000000140406C30((char*)(&tLocal2), 5));
    sub_000000014033D8E0(&tLocal3, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    sub_000000014033D8E0(&tLocal3, sub_0000000140406C30((char*)(&tLocal1), 4));
    sub_0000000140335390(pArg2, &tLocal3);
    ((void(*)(Buffer&))FreeBuffer)(tLocal3);
    return pArg2;
}

// 0x0000000143EF2720
void sub_0000000143EF2720(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    ((void(*)(void*, void*, void*, void*))sub_0000000143EF2770)(pArg1, pArg2, pArg3, (void*)16);
}

// 0x0000000143EF2770
void sub_0000000143EF2770(Object_143EF2770* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    Object_143EF2770_1* pLocal1 = (Object_143EF2770_1*)sub_0000000140344220(pArg2, pArg3);
#line 1593 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_SAY(pLocal1 <= sub_0000000140336360(pArg1), (&c0 = *(char*)(&pLocal1), &c1 = *(char*)pArg1), "n <= max_size()", "n", void* pLocal1 = sub_0000000140336360((&c1)); return sub_0000000140334FE0((D2AssertSite*)&site, (const unsigned long long&)(*(void*const*)(&c0)), (const unsigned long long&)(*(void*const*)(&pLocal1))););
    if ((void*)pLocal1 >= (void*)nArg4)
    {
        pArg1->p00 = sub_0000000140336120(pArg1, &pLocal1->n01);
        ((Bits64_0_63*)&pArg1->p10)->b = (long long)pLocal1;
        pArg1->p10 = (void*)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL);
    }
    else
    {
        pArg1->p00 = &pArg1->n18;
        ((Bits64_0_63*)&pArg1->p10)->b = nArg4 - 1;
        pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
    }
    sub_0000000140344150(pArg2, pArg3, pArg1->p00);
    sub_0000000140336000((Object_140336000*)pArg1, pLocal1);
}

// 0x0000000143EF2B60
void* sub_0000000143EF2B60(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140335350(pArg1, pArg3);
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001403977A0(pArg2);
    void* pLocal5 = sub_0000000140396360(pArg2);
    sub_0000000143EF2720(pArg1, pLocal5, pLocal4, nLocal3);
    return pArg1;
}

// 0x0000000143EF2CD0
void* sub_0000000143EF2CD0(Object_143EF2CD0* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->n04 = 0;
    return pArg1;
}

// 0x0000000143EF2D90
void* sub_0000000143EF2D90(Type_143EF2D90* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70((Object_1415E6490*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B6FE8;
    pArg1->n558 = 3;
    pArg1->p560 = 0;
    pArg1->p568 = 0;
    pArg1->p570 = 0;
    pArg1->p578 = 0;
    pArg1->p580 = 0;
    pArg1->p588 = 0;
    sub_0000000140339830(&pArg1->n590);
    sub_0000000140339830(&pArg1->n5B8);
    sub_0000000140339830(&pArg1->n5E0);
    sub_000000014199B5A0(&pArg1->n608);
    void* pLocal1 = &pArg1->n930;
    sub_0000000143EF2C40(pLocal1, std::initializer_list<Element_143EF2680>{ Element_143EF2680{ 0, (unsigned char)97 }, Element_143EF2680{ 1, (unsigned char)115 }, Element_143EF2680{ 2, (unsigned char)110 }, Element_143EF2680{ 3, (unsigned char)112 }, Element_143EF2680{ 4, (unsigned char)98 }, Element_143EF2680{ 5, (unsigned char)100 }, Element_143EF2680{ 6, (unsigned char)105 }, Element_143EF2680{ 7, (unsigned char)119 } }, Extra2_143EF2C40(), Extra3_143EF2C40());
    return pArg1;
}

// 0x0000000143EF3200
float sub_0000000143EF3200(Object_143EF3200* pArg1)
{
    sub_0000000143EF31B0(&pArg1->n930);
    sub_000000014033A5B0(&pArg1->n608);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n5E0));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n5B8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n590));
    return sub_00000001415E6640(pArg1);
}

// 0x0000000143EF32D0
void* sub_0000000143EF32D0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000143EF2660(&nLocal2, sub_0000000143EF37E0(pArg1, &nLocal1));
    Object_143EF32D0 tLocal3;
    sub_0000000143EF3CF0(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_143EF32D0_1* pLocal4 = (Object_143EF32D0_1*)sub_0000000143EF44D0(&nLocal2, (void*)1);
        void* pLocal5 = operator new(40, pLocal4);
        sub_0000000143EF25E0(pLocal5, g_00000001489B6C97, pArg2);
        sub_0000000143EF3960(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}

// 0x0000000143EF3760
bool sub_0000000143EF3760(Object_143EF3760* pArg1)
{
    return pArg1->n67A == 0;
}

// 0x0000000143EF37A0
void* sub_0000000143EF37A0(Object_143EF37A0* pArg1, void* pArg2)
{
    return Erase(&pArg1->n460, pArg2);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143EF3630, 0x0000000143EF36F0
