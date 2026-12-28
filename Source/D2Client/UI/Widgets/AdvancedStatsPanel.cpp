// Source/D2Client/UI/Widgets/AdvancedStatsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Element_140505520;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14069E330;
struct Object_1407447A0;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_1408E0D90;
struct Object_1415B02A0_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B0C20;
struct Object_1415B0CE0;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_1415D84B0_1;
struct Object_1415F6FC0;
struct Object_141614940;
struct Object_143F7EBD0;
struct Object_143F7EBD0_10;
struct Object_143F7EBD0_1;
struct Object_143F7EBD0_2;
struct Object_143F7EBD0_3;
struct Object_143F7EBD0_4;
struct Object_143F7EBD0_5;
struct Object_143F7EBD0_6;
struct Object_143F7EBD0_7;
struct Object_143F7EBD0_8;
struct Object_143F7EBD0_9;
struct Object_143F7F180;
struct Object_143F7F590;
struct Object_143F7F590_1;
struct Object_143F7F590_2;
struct Object_143F7F790;
struct Object_143F7F790_1;
struct Object_143F7F790_2;
struct Object_143F7F790_3;
struct Object_143F7F790_4;
struct Object_143F7F790_5;
struct Object_143F7F990;
struct Object_143F7F990_1;
struct Object_143F7F990_2;
struct Object_143F7F990_4;
struct Object_143F7FA20;
struct Object_143F7FA20_10;
struct Object_143F7FA20_11;
struct Object_143F7FA20_12;
struct Object_143F7FA20_1;
struct Object_143F7FA20_2;
struct Object_143F7FA20_3;
struct Object_143F7FA20_4;
struct Object_143F7FA20_5;
struct Object_143F7FA20_6;
struct Object_143F7FA20_7;
struct Object_143F7FA20_8;
struct Object_143F7FA20_9;
struct Object_143F80000;
struct Object_143F80160;
struct Object_143F80160_1;
struct Object_143F80370;
struct Object_143F80370_1;
struct Object_143F80370_2;
struct Object_143F80370_3;
struct Object_143F80370_4;
struct Object_143F80370_5;
struct Object_143F810F0;
struct Object_143F81960;
struct Object_143F81CF0_1;
struct Vector_140505520;
struct VerifySite;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Buffer
{
    char _unk0x00[0x28];
};
struct LootFilterString
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1408E0D90
{
    short n00;                              // 0x00
};
struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    int n1D8;                               // 0x1D8
};
struct Object_143F7EBD0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    unsigned char n178;                 // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_143F7EBD0_1
{
    Object_143F7EBD0_1() = default;
    Object_143F7EBD0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F7EBD0_10
{
    void* _unk0x00[2];
};
struct Object_143F7EBD0_2
{
    long long _unk0x00[36];
};
struct Object_143F7EBD0_3
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_143F7EBD0_4
{
    long long _unk0x00[5];
};
struct Object_143F7EBD0_5
{
    void* _unk0x00[2];
};
struct Object_143F7EBD0_6
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_143F7EBD0_7
{
    short n00;                          // 0x00
};
struct Object_143F7EBD0_8
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_143F7EBD0_9
{
    long long _unk0x00[5];
};
struct Object_143F7F180
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};
struct Object_143F7F590
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x2F];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_143F7F590_1
{
    char _unk0x00[0x140];
    char c140;                              // 0x140
    char _unk0x141[0x3];
};
struct Object_143F7F590_2
{
    short n00;                              // 0x00
    char _unk0x02[0x13E];
    char c140;                              // 0x140
    char _unk0x141[0x3];
};
struct Object_143F7F790
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x60];
    int n1D8;                           // 0x1D8
};
struct Object_143F7F790_1
{
    long long _unk0x00[5];
};
struct Object_143F7F790_2
{
    void* _unk0x00[2];
};
struct Object_143F7F790_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_143F7F790_4
{
    void* _unk0x00[2];
};
struct Object_143F7F790_5
{
    Object_143F7F790_5() = default; Object_143F7F790_5(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_143F7F990
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F7F990_1
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};
struct Object_143F7F990_2
{
    short n00;                          // 0x00
};
struct Object_143F7F990_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_143F7FA20
{
    char _unk0x00[0x168];
    UNIT* p168;                             // 0x168
};
struct Object_143F7FA20_1
{
    char _unk0x00[0x100];
};
struct Object_143F7FA20_10
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_11
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_12
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_2
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_3
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_4
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_5
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_6
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_7
{
    void* _unk0x00[2];
};
struct Object_143F7FA20_8
{
    char _unk0x00[0x400];
};
struct Object_143F7FA20_9
{
    void* _unk0x00[2];
};
struct Object_143F80000
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};
struct Object_143F80160
{
    char _unk0x00[0x168];
    UNIT* p168;                             // 0x168
};
struct Object_143F80160_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143F80370
{
    void* _unk0x00[2];
};
struct Object_143F80370_1
{
    void* _unk0x00[2];
};
struct Object_143F80370_2
{
    void* _unk0x00[2];
};
struct Object_143F80370_3
{
    void* _unk0x00[2];
};
struct Object_143F80370_4
{
    void* _unk0x00[2];
};
struct Object_143F80370_5
{
    void* _unk0x00[2];
};
struct Object_143F810F0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143F81960
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
};
struct Vector_140505520
{
    Element_140505520& operator[](unsigned long long);   // 0x0000000140505520
    void* _unk0x00[1];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern bool g_0000000149E9F0AF;   // 0x0000000149E9F0AF
extern char g_00000001489CFEE2[];   // 0x00000001489CFEE2
extern char g_00000001489D03F8[];   // 0x00000001489D03F8

namespace By_7EBD0
{
Object_143F7EBD0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


static void* sub_0000000143F80710(void* pArg1, void* pArg2);


// 0x0000000143F7EBD0
void sub_0000000143F7EBD0(Object_143F7EBD0* pArg1)
{
    if (!pArg1->p168)
    {
        Object_143F7EBD0_2 tLocal2;
        void* pLocal1 = ((void*(*)(Object_140355A80*, Object_143F7EBD0_1, Object_143F7EBD0_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), By_7EBD0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_7EBD0::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"AdvancedStatsPanel"));
        ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal2));
        return;
    }
    int nLocal3 = 0;
    void* pLocal4 = &pArg1->n178;
    Object_143F7EBD0_3* pLocal5 = (Object_143F7EBD0_3*)sub_0000000140998C60(pLocal4);
    void* pLocal6 = sub_0000000140999B30((Object_140999B30_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143F7EBD0_3*)(&pLocal5->n144))
    {
        void* pLocal7 = pLocal5;
        void* pLocal8 = pArg1->p170;
        void* pLocal9 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal8, nLocal3);
        void* pLocal10 = sub_00000001406994F0(pLocal9, (void*)"StatText");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStatsPanel.cpp"
        if (BC_VERIFY_VALUE(pLocal10, "statsTextbox"))
        {
            Object_143F7EBD0_4 tLocal12;
            void* pLocal11 = sub_0000000143F7FA20((Object_143F7FA20*)pArg1, &tLocal12, (Object_1408E0D90*)pLocal7);
            Object_143F7EBD0_5 tLocal13;
            ((sub_00000001403C03E0_Pair*)pLocal11)->Make(&tLocal13);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal10, &tLocal13);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
        }
        ++nLocal3;
    }
    sub_000000014059C2D0(&pArg1->n1A8);
    void* pLocal14 = &pArg1->n190;
    Object_143F7EBD0_6* pLocal15 = (Object_143F7EBD0_6*)sub_0000000140998C60(pLocal14);
    void* pLocal16 = sub_0000000140999B30((Object_140999B30_1*)pLocal14);
    for (; pLocal15 != pLocal16; pLocal15 = (Object_143F7EBD0_6*)(&pLocal15->n144))
    {
        Object_143F7EBD0_7* pLocal17 = (Object_143F7EBD0_7*)pLocal15;
        if (sub_0000000143F7F990((Object_143F7F990_1*)pArg1, (Object_143F7F990_2*)pLocal17))
        {
            void* pLocal18 = &pArg1->n1A8;
            int nLocal19 = pLocal17->n00;
            sub_0000000140398420(pLocal18, &nLocal19);
        }
    }
    if (sub_0000000143F81280(&pArg1->n1C0, &pArg1->n1A8))
    {
        void* pLocal20 = &pArg1->n190;
        Object_143F7EBD0_8* pLocal21 = (Object_143F7EBD0_8*)sub_0000000140998C60(pLocal20);
        void* pLocal22 = sub_0000000140999B30((Object_140999B30_1*)pLocal20);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_143F7EBD0_8*)(&pLocal21->n144))
        {
            void* pLocal23 = pLocal21;
            int nLocal24 = sub_0000000143F7F990((Object_143F7F990_1*)pArg1, (Object_143F7F990_2*)pLocal23);
            if (nLocal24)
            {
                void* pLocal25 = pArg1->p170;
                void* pLocal26 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal25, nLocal3);
                void* pLocal27 = sub_00000001406994F0(pLocal26, (void*)"StatText");
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStatsPanel.cpp"
                if (BC_VERIFY_VALUE(pLocal27, "statsTextbox"))
                {
                    Object_143F7EBD0_9 tLocal29;
                    void* pLocal28 = sub_0000000143F7FA20((Object_143F7FA20*)pArg1, &tLocal29, (Object_1408E0D90*)pLocal23);
                    Object_143F7EBD0_10 tLocal30;
                    ((sub_00000001403C03E0_Pair*)pLocal28)->Make(&tLocal30);
                    ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal27, &tLocal30);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal29));
                }
                ++nLocal3;
            }
        }
    }
    else
    {
        sub_00000001416007A0((Object_1408AF210*)pArg1->p170);
        sub_0000000143F7F590((Object_143F7F590*)pArg1);
    }
    void* pLocal31 = sub_0000000140739950((void*)"TooltipsPanel");
    if (pLocal31 && ((bool(*)(Object_14038FF10*))sub_000000014038FF10)((Object_14038FF10*)pArg1))
    {
        sub_00000001415F6FC0((Object_1415F6FC0*)pLocal31);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000143F7F130
void sub_0000000143F7F130(void* pWidget)
{
    if (sub_0000000140336790())
    {
        ((void(*)(void*))sub_0000000140536DD0)(nullptr);
        sub_00000001415B5F80(static_cast<D2UIWidgetStrc*>(pWidget));
        sub_0000000143F80370(pWidget);
    }

    OnOpened(static_cast<D2RLoadingStrc*>(pWidget));
}

// 0x0000000143F7F180
void sub_0000000143F7F180(Object_143F7F180* pArg1)
{
    pArg1->p168 = nullptr;
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"AdvancedStatsPanel"));
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        if (sub_00000001415B5DE0(pArg1))
        {
            Object_14038FF10* pLocal3 = (Object_14038FF10*)sub_000000014158F7B0(2);
            Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F7B0(30);
            if (pLocal3 && sub_000000014038FF10(pLocal3))
                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal3);
            else if (pLocal4 && sub_000000014038FF10(pLocal4))
                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal4);
        }
        sub_0000000140536DD0(1);
    }
    OnClosed(pArg1);
}

// 0x0000000143F7F440
void sub_0000000143F7F440(void* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("TogglePanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"AdvancedStatsPanel"));
    sub_0000000140356B90(&tLocal1);
    void* pLocal3 = sub_0000000143F81490((void*)"AdvancedStatsPanel");
    if (pLocal3)
        sub_0000000143F80000((Object_143F80000*)pLocal3, pArg1);
}

// 0x0000000143F7F590
void sub_0000000143F7F590(Object_143F7F590* pArg1)
{
    sub_0000000140999340(&pArg1->n178);
    sub_0000000140999340(&pArg1->n190);
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(GetGlobalInitParams()->n9CF);
    Object_140999B30_1* pLocal2 = (Object_140999B30_1*)((unsigned char*)&pLocal1->statsTbl);
    Object_143F7F590_1* pLocal3 = (Object_143F7F590_1*)sub_0000000140998C60(pLocal2);
    for (Object_143F7F590_1* pLocal4 = (Object_143F7F590_1*)sub_0000000140999B30(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143F7F590_1* pLocal5 = pLocal3;
        if (pLocal5->c140 == 1)
        {
            Object_143F81CF0_1* pLocal6 = (Object_143F81CF0_1*)(&pArg1->n178);
            sub_0000000143F81CF0(pLocal6, pLocal5);
            sub_0000000143F7F790((Object_143F7F790*)pArg1, pLocal5);
        }
    }
    sub_000000014059C2D0(&pArg1->n1C0);
    Object_140999B30_1* pLocal7 = (Object_140999B30_1*)((unsigned char*)&pLocal1->statsTbl);
    Object_143F7F590_2* pLocal8 = (Object_143F7F590_2*)sub_0000000140998C60(pLocal7);
    for (Object_143F7F590_2* pLocal9 = (Object_143F7F590_2*)sub_0000000140999B30(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_143F7F590_2* pLocal10 = pLocal8;
        if (pLocal10->c140 == 2)
        {
            Object_143F81CF0_1* pLocal11 = (Object_143F81CF0_1*)(&pArg1->n190);
            sub_0000000143F81CF0(pLocal11, pLocal10);
            if (sub_0000000143F7F990((Object_143F7F990_1*)pArg1, (Object_143F7F990_2*)pLocal10))
            {
                sub_0000000143F7F790((Object_143F7F790*)pArg1, pLocal10);
                void* pLocal12 = &pArg1->n1C0;
                int nLocal13 = pLocal10->n00;
                sub_0000000140398420(pLocal12, &nLocal13);
            }
        }
    }
}

// 0x0000000143F7F790
void sub_0000000143F7F790(Object_143F7F790* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141600200(pArg1->p170);
    void* pLocal2 = sub_00000001406994F0(pLocal1, (void*)"StatText");
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStatsPanel.cpp"
    if (BC_VERIFY_VALUE(pLocal2, "textbox"))
    {
        Object_143F7F790_1 tLocal4;
        void* pLocal3 = sub_0000000143F7FA20((Object_143F7FA20*)pArg1, &tLocal4, (Object_1408E0D90*)pArg2);
        Object_143F7F790_2 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal5);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal4));
        Object_143F7F790_4 tLocal7;
        int nLocal6 = (int)((float)((Object_143F7F790_3*)sub_00000001415D84B0((Object_1415D84B0_1*)pLocal2, &tLocal7))->n0C / sub_000000014069E380((Object_14069E330*)pArg1));
        Object_143F7F790_5 tLocal8;
        GetRect((Object_1415B0990*)pLocal2, (Object_1415B0990_2*)(&tLocal8));
        if (nLocal6 > tLocal8.n0C)
        {
            tLocal8.n0C = nLocal6;
        }
        tLocal8.n04 += pArg1->n1D8;
        sub_00000001415B0A30((Object_1415B0A30*)pLocal2, &tLocal8);
        ((Object_1415B0CE0*)pLocal1)->sub_00000001415B0CE0(tLocal8.n0C + pArg1->n1D8 * 2);
        void* pLocal9 = sub_00000001415B16D0((Object_1415B16D0*)pLocal1, (void*)"TextContainer");
        if (pLocal9)
        {
            ((Object_1415B0CE0*)pLocal9)->sub_00000001415B0CE0(tLocal8.n0C);
            sub_00000001415B0C20((Object_1415B0C20*)pLocal9, tLocal8.n04);
        }
    }
    if (g_0000000149E9F0AF)
    {
        sub_0000000143F80160((Object_143F80160*)pArg1, (short*)pArg2, (Object_141614940*)pLocal1);
    }
}

// 0x0000000143F7F990
int sub_0000000143F7F990(Object_143F7F990_1* pArg1, Object_143F7F990_2* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(((Object_143F7F990*)GetGlobalInitParams())->n9CF);
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1->p168, pArg2->n00, 0);
    void* pLocal3 = (unsigned char*)&pLocal1->statsTbl;
    nLocal2 >>= ((Object_143F7F990_4*)&((Vector_140505520*)pLocal3)->operator[]((long long)pArg2->n00))->n14;
    return nLocal2;
}

// 0x0000000143F7FA20
void* sub_0000000143F7FA20(Object_143F7FA20* pArg1, void* pArg2, Object_1408E0D90* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg1->p168, pArg3->n00, 0);
    LootFilterString tLocal2;
    sub_0000000140339830(&tLocal2);
    int nLocal3 = 0;
    Object_143F7FA20_1 tLocal4;
    if (sub_00000001408E0D90(pArg3, nLocal1, &tLocal4, nLocal3))
        sub_0000000140387B90(&tLocal2, &tLocal4);
    if (sub_0000000143C65B50() && !sub_0000000143C5C770() && (pArg3->n00 == 79 || pArg3->n00 == 80))
    {
        Object_143F7FA20_2 tLocal5;
        Object_143F7FA20_2* pLocal6 = &tLocal5;
        Object_143F7FA20_3 tLocal7;
        sub_000000014040D2A0(&tLocal7, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"IGRBonus")));
        sub_0000000140406C30((char*)(&tLocal7), 3);
        sub_000000014033DA40(&tLocal2, (void*)" %s", &tLocal7);
    }
    if (pArg3->n00 == 85)
    {
        int nLocal8 = 0;
        void* pLocal9 = nullptr;
        if (sub_0000000143C65C10(0, &nLocal8, &pLocal9))
        {
            Object_143F7FA20_4 tLocal10;
            Object_143F7FA20_4* pLocal11 = &tLocal10;
            Object_143F7FA20_5 tLocal12;
            sub_000000014040D2A0(&tLocal12, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"AccelBonus")));
            sub_0000000140406C30((char*)(&tLocal12), 2);
            Object_143F7FA20_6 tLocal13;
            sub_0000000143F80710(&tLocal13, pLocal9);
            int* pLocal14 = (int*)sub_0000000143F81730(sub_0000000143F810E0(&tLocal13));
            int* pLocal15 = (int*)sub_0000000143F816A0(sub_0000000143F810E0(&tLocal13));
            int* pLocal16 = (int*)sub_0000000143F816D0(sub_0000000143F810E0(&tLocal13));
            int* pLocal17 = (int*)sub_0000000143F81700(sub_0000000143F810E0(&tLocal13));
            sub_000000014033DA40(&tLocal2, (void*)" %s +%d%% %d:%02d:%02d:%02d", &tLocal12, nLocal8, *pLocal14, *pLocal15, *pLocal16, *pLocal17);
        }
    }
    if (pArg3->n00 == 79)
    {
        int nLocal18 = 0;
        void* pLocal19 = nullptr;
        if (sub_0000000143C65C10(2, &nLocal18, &pLocal19))
        {
            Object_143F7FA20_7 tLocal20;
            Object_143F7FA20_7* pLocal21 = &tLocal20;
            Object_143F7FA20_8 tLocal22;
            sub_000000014040D2A0(&tLocal22, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal21, (void*)"AccelBonus")));
            sub_0000000140406C30((char*)(&tLocal22), 2);
            Object_143F7FA20_9 tLocal23;
            sub_0000000143F80710(&tLocal23, pLocal19);
            int* pLocal24 = (int*)sub_0000000143F81730(sub_0000000143F810E0(&tLocal23));
            int* pLocal25 = (int*)sub_0000000143F816A0(sub_0000000143F810E0(&tLocal23));
            int* pLocal26 = (int*)sub_0000000143F816D0(sub_0000000143F810E0(&tLocal23));
            int* pLocal27 = (int*)sub_0000000143F81700(sub_0000000143F810E0(&tLocal23));
            sub_000000014033DA40(&tLocal2, (void*)" %s +%d%% %d:%02d:%02d:%02d", &tLocal22, nLocal18, *pLocal24, *pLocal25, *pLocal26, *pLocal27);
        }
    }
    if (pArg3->n00 == 80)
    {
        int nLocal28 = 0;
        void* pLocal29 = nullptr;
        if (sub_0000000143C65C10(1, &nLocal28, &pLocal29))
        {
            Object_143F7FA20_10 tLocal30;
            Object_143F7FA20_10* pLocal31 = &tLocal30;
            Object_143F7FA20_11 tLocal32;
            sub_000000014040D2A0(&tLocal32, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal31, (void*)"AccelBonus")));
            sub_0000000140406C30((char*)(&tLocal32), 2);
            Object_143F7FA20_12 tLocal33;
            sub_0000000143F80710(&tLocal33, pLocal29);
            int* pLocal34 = (int*)sub_0000000143F81730(sub_0000000143F810E0(&tLocal33));
            int* pLocal35 = (int*)sub_0000000143F816A0(sub_0000000143F810E0(&tLocal33));
            int* pLocal36 = (int*)sub_0000000143F816D0(sub_0000000143F810E0(&tLocal33));
            int* pLocal37 = (int*)sub_0000000143F81700(sub_0000000143F810E0(&tLocal33));
            sub_000000014033DA40(&tLocal2, (void*)" %s +%d%% %d:%02d:%02d:%02d", &tLocal32, nLocal28, *pLocal34, *pLocal35, *pLocal36, *pLocal37);
        }
    }
    sub_0000000140335390(pArg2, &tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
    return pArg2;
}

// 0x0000000143F80000
void sub_0000000143F80000(Object_143F80000* pArg1, void* pArg2)
{
    if (pArg2)
    {
        pArg1->p168 = pArg2;
        sub_0000000143F7F590((Object_143F7F590*)pArg1);
        return;
    }
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"AdvancedStatsPanel"));
    sub_0000000140356B90(&tLocal1);
}

// 0x0000000143F80160
void sub_0000000143F80160(Object_143F80160* pArg1, short* pArg2, Object_141614940* pArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(GetGlobalInitParams()->n9CF);
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_00000001419D95A0(pLocal1->p1270, *pArg2, 0);
    Buffer tLocal5;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    sub_000000014033D8E0(&tLocal5, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    int nLocal6 = *pArg2;
    int nLocal7 = sub_0000000143F7F990((Object_143F7F990_1*)pArg1, (Object_143F7F990_2*)pArg2);
    int nLocal8 = STATLIST_GetUnitBaseStat(pArg1->p168, *pArg2, 0);
    nLocal7 >>= ((Object_143F80160_1*)((void*)&pLocal1->statsTbl[(long long)*pArg2]))->n14;
    Buffer tLocal10;
    sub_0000000140339830(&tLocal10);
    sub_000000014033DA40(&tLocal10, (void*)"Stats Entry %d", nLocal6);
    sub_00000001403C2910(&tLocal10, &tLocal5);
    sub_000000014033D8E0(&tLocal10, 0 != 1 ? (void*)"Always show this stat\n" : (void*)"Only show this stat if it is nonzero \n");
    sub_000000014033DA40(&tLocal10, (void*)"Current: %d - Base: %d", nLocal7, nLocal8);
    sub_0000000141614940(pArg3, &tLocal10);
    ((void(*)(Buffer&))FreeBuffer)(tLocal10);
    ((void(*)(Buffer&))FreeBuffer)(tLocal5);
}

// 0x0000000143F80370
void sub_0000000143F80370(void* pArg1)
{
    void* pLocal1 = sub_0000000143F814C0((void*)"CharacterStatsPanel");
    void* pLocal2 = sub_0000000143F814F0((void*)"HirelingInventoryPanel");
    void* pLocal3 = sub_00000001406994F0(pArg1, (void*)"CharacterName");
    void* pLocal4 = sub_00000001406994F0(pArg1, (void*)"FullClassInfo");
    void* pLocal5 = sub_00000001406994F0(pArg1, (void*)"CombinedXP");
    void* pLocal6 = sub_0000000140366750(pArg1, (void*)"XpProgress");
    if (pLocal3 && pLocal4 && pLocal5 && pLocal6)
    {
        if (pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1))
        {
            void* pLocal7 = sub_00000001406994F0(pLocal1, (void*)"CharacterName");
            if (pLocal7)
            {
                void* pLocal8 = sub_00000001407447A0((Object_1407447A0*)pLocal7);
                if (pLocal8)
                {
                    Object_143F80370 tLocal9;
                    ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal9);
                }
            }
            void* pLocal10 = sub_00000001406994F0(pLocal1, (void*)"FullClassInfo");
            if (pLocal10)
            {
                void* pLocal11 = sub_00000001407447A0((Object_1407447A0*)pLocal10);
                if (pLocal11)
                {
                    Object_143F80370_1 tLocal12;
                    ((sub_00000001403C03E0_Pair*)pLocal11)->Make(&tLocal12);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal12);
                }
            }
            void* pLocal13 = sub_00000001406994F0(pLocal1, (void*)"CombinedXP");
            if (pLocal13)
            {
                void* pLocal14 = sub_00000001407447A0((Object_1407447A0*)pLocal13);
                if (pLocal14)
                {
                    Object_143F80370_2 tLocal15;
                    ((sub_00000001403C03E0_Pair*)pLocal14)->Make(&tLocal15);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal15);
                }
            }
            void* pLocal16 = sub_0000000140366750(pLocal1, (void*)"XpProgress");
            if (pLocal16)
            {
                sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal6, sub_0000000143F81CD0(pLocal16));
            }
            return;
        }
        if (pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2))
        {
            void* pLocal17 = sub_00000001406994F0(pLocal2, (void*)"CharacterName");
            if (pLocal17)
            {
                void* pLocal18 = sub_00000001407447A0((Object_1407447A0*)pLocal17);
                if (pLocal18)
                {
                    Object_143F80370_3 tLocal19;
                    ((sub_00000001403C03E0_Pair*)pLocal18)->Make(&tLocal19);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal19);
                }
            }
            void* pLocal20 = sub_00000001406994F0(pLocal2, (void*)"HireTypeText");
            if (pLocal20)
            {
                void* pLocal21 = sub_00000001407447A0((Object_1407447A0*)pLocal20);
                if (pLocal21)
                {
                    Object_143F80370_4 tLocal22;
                    ((sub_00000001403C03E0_Pair*)pLocal21)->Make(&tLocal22);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal22);
                }
            }
            void* pLocal23 = sub_0000000140366750(pLocal2, (void*)"XpProgress");
            if (pLocal23)
            {
                sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal6, sub_0000000143F81CD0(pLocal23));
            }
            Object_143F80370_5 tLocal24;
            sub_0000000140384160((Object_140384160*)(&tLocal24), g_00000001489CFEE2);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal5, &tLocal24);
        }
    }
}

// 0x0000000143F80710
static void* sub_0000000143F80710(void* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = sub_00000001408A7800(&pLocal2);
    void* pLocal4;
    void* pLocal5;
    void* pLocal3 = sub_0000000140828B00(sub_0000000140E95480(&pLocal4, sub_00000001408A7A40(pLocal1, &pLocal5)));
    void* pLocal6 = (void*)((char*)pArg2 - (char*)pLocal3);
    int nLocal7 = 60;
    int nLocal8 = 0xE10;
    int nLocal9 = 0x15180;
    int nLocal10 = 0;
    if (pLocal6 > (void*)0x15180)
    {
        nLocal10 = (int)((unsigned long long)pLocal6 / 0x15180);
    }
    pLocal6 = (char*)pLocal6 - (long long)nLocal10 * 0x15180;
    int nLocal11 = 0;
    if (pLocal6 > (void*)0xE10)
    {
        nLocal11 = (int)((unsigned long long)pLocal6 / 0xE10);
    }
    pLocal6 = (char*)pLocal6 - (long long)nLocal11 * 0xE10;
    int nLocal12 = 0;
    if (pLocal6 > (void*)60)
    {
        nLocal12 = (int)((unsigned long long)pLocal6 / 60);
    }
    pLocal6 = (char*)pLocal6 - (long long)nLocal12 * 60;
    int nLocal13 = *(int*)((char*)&pLocal6 + 0);
    sub_0000000143F81760(pArg1, &nLocal10, &nLocal11, &nLocal12, &nLocal13);
    return pArg1;
}

// 0x0000000143F810F0
void* sub_0000000143F810F0(Object_143F810F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int* pLocal1 = sub_0000000140352C80(pArg5);
    void* pLocal2 = sub_00000001405038E0(pArg4);
    void* pLocal3 = sub_00000001405038E0(pArg3);
    sub_0000000143F81190(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->n0C = *(int*)sub_00000001405038E0(pArg2);
    return pArg1;
}

// 0x0000000143F81810
void* sub_0000000143F81810(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D03F8;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    sub_0000000140946490(&pArg1->n178);
    sub_0000000140946490(&pArg1->n190);
    sub_00000001403857A0(&pArg1->n1A8);
    sub_00000001403857A0(&pArg1->n1C0);
    pArg1->n1D8 = 0;
    return pArg1;
}

// 0x0000000143F81960
void sub_0000000143F81960(Object_143F81960* pArg1)
{
    sub_00000001403871D0(&pArg1->n1C0);
    sub_00000001403871D0(&pArg1->n1A8);
    sub_0000000140948310(&pArg1->n190);
    sub_0000000140948310(&pArg1->n178);
    sub_00000001415B5CC0(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F7E7A0
