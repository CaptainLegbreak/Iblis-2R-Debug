// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140552AD0;
struct D2ItemCellStrc;
struct Object_1409F4B40;
struct Object_140A6A120;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_14158E890_2;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14054D320_1;
struct Object_14054D320_2;
struct Object_14054D320_3;
struct Object_14054D320_4;
struct Object_14054D320_5;
struct Object_14054D320_6;
struct Object_14054D320_7;
struct Object_14054D320_8;
struct Object_14054D320_9;
struct Object_14054D320_10;
struct Object_14054D320_11;
struct Object_14054D320_12;
struct Object_14054D320_13;
struct Object_14054D320_14;
struct Object_14054D320_15;
struct Object_14054D320_16;
struct Object_14054D320_17;
struct Object_14054D320_18;
struct Object_14054D320_19;
struct Object_14054D320_20;
struct UNIT
{
    char _unk0x00[0x4];
    int nClass;                         // 0x04
};
struct Object_14054D320_1
{
    Object_14054D320_1() = default;
    Object_14054D320_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14054D320_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_5
{
    __m128 _unk0x00;
    __m128 _unk0x10;
    __m128 _unk0x20;
    __m128 _unk0x30;
    __m128 _unk0x40;
    __m128 _unk0x50;
    __m128 _unk0x60;
    __m128 _unk0x70;
    __m128 _unk0x80;
    __m128 _unk0x90;
    __m128 _unk0xA0;
    __m128 _unk0xB0;
    __m128 _unk0xC0;
    __m128 _unk0xD0;
    __m128 _unk0xE0;
    __m128 _unk0xF0;
    __m128 _unk0x100;
    __m128 _unk0x110;
};
struct Object_14054D320_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_7
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_14054D320_8
{
    long long _unk0x00[2];
};
struct Object_14054D320_10
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_14054D320_12
{
    long long _unk0x00[36];
};
struct Object_14054D320_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_14
{
    void* _unk0x00[2];
};
struct Object_14054D320_15
{
    long long _unk0x00[3];
};
struct Object_14054D320_16
{
    int n00;                            // 0x00
};
struct Object_14054D320_17
{
    void* _unk0x00[1];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int _unk0x0C;
};
struct Object_14054D320_18
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14054D320_19
{
    Object_14054D320_19() = default; Object_14054D320_19(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14054D320_20
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

extern unsigned char g_0000000145C2BC0E;   // 0x0000000145C2BC0E
struct Object_14054D320_2
{
    Object_14054D320_2(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054D320_4
{
    Object_14054D320_4(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054D320_9
{
    Object_14054D320_9(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_14054D320_11
{
    Object_14054D320_11(Object_14054D320_1, Object_14054D320_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14054D320_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
void sub_0000000140482160(unsigned char, int, int, int, int, int, int, int);   // 0x0000000140482160
void sub_0000000140482200(unsigned char, int, int, int, int, int, int, int, int, int);   // 0x0000000140482200
void sub_00000001404824B0(int, int, void*, void*);   // 0x00000001404824B0
void sub_00000001404825A0(unsigned char, int, int, unsigned char, int, int, unsigned char, int, void*, void*);   // 0x00000001404825A0
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
bool sub_00000001404D0430();   // 0x00000001404D0430
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
int sub_000000014054FFA0(int);   // 0x000000014054FFA0
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551310(void*, void*, unsigned char, unsigned char, unsigned char, void*);   // 0x0000000140551310
bool sub_0000000140552AD0(UNIT*, void*, unsigned char, Object_140552AD0*);   // 0x0000000140552AD0
void sub_0000000140552EF0(UNIT*);   // 0x0000000140552EF0
void sub_0000000140552F90(UNIT*, int);   // 0x0000000140552F90
void sub_0000000140553070(void*, void*, int);   // 0x0000000140553070
void sub_0000000140553760();   // 0x0000000140553760
bool sub_0000000140553BE0(void*, void*, void*, D2ItemCellStrc*);   // 0x0000000140553BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140559130(int);   // 0x0000000140559130
void sub_000000014055CD00(void*);   // 0x000000014055CD00
void* sub_000000014055D020(void*, unsigned char);   // 0x000000014055D020
void sub_000000014055D660(void*);   // 0x000000014055D660
void* sub_0000000140560FD0(void*);   // 0x0000000140560FD0
bool sub_00000001405612A0(void*);   // 0x00000001405612A0
void* sub_0000000140562560(void*);   // 0x0000000140562560
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void sub_000000014074DE30(void*, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014074DE30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
bool sub_0000000140A482B0(UNIT*, void*, int);   // 0x0000000140A482B0
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140A6E520(void*, void*, void*, void*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
int sub_0000000140A70FE0(void*, int, void*, int, int);   // 0x0000000140A70FE0
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x000000014054D320
void* sub_000000014054D320(void* pArg1, int nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5)
{
    void* pLocal1 = 0;
    UNIT* pLocal2 = (UNIT*)sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 325);
    void* pLocal4 = sub_0000000140A6C8B0(pLocal3, nArg2);
    void* pLocal5 = sub_0000000140A6C8B0(pLocal3, sub_000000014054FFA0(nArg2));
    void* targetUnit = pLocal2;
    void* targetInventory = pLocal3;
    if (nArg4 != -1)
    {
        targetUnit = sub_000000014039C750(nArg4, 0);
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        D2_ASSERT_TEXT(targetUnit, "targetUnit");
        targetInventory = UNITS_GetInventory((Object_1409F4B40*)targetUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 335);
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
        D2_ASSERT_TEXT(targetInventory, "targetInventory");
    }
    switch (sub_0000000140A70FE0(pLocal2, nArg2, pArg1, nArg3, 0))
    {
    case 0:
    {
        if (pArg1)
        {
            if (sub_0000000140A70FE0(pLocal2, nArg2, pArg1, nArg3, 1))
            {
                int nLocal8 = sub_0000000140A41670((UNIT*)pArg1);
                if (nLocal8 != 8 && nLocal8 != pLocal2->nClass)
                {
                    UNITSND_PlayPlayerSpeech(pLocal2, 20);
                }
                else
                {
                    if (sub_0000000140A482B0((UNIT*)pLocal2, pArg1, nArg2))
                    {
                        UNITSND_PlayPlayerSpeech(pLocal2, 20);
                    }
                    else
                    {
                        UNITSND_PlayPlayerSpeech(pLocal2, 21);
                    }
                }
            }
            else
            {
                UNITSND_PlayPlayerSpeech(pLocal2, 20);
            }
        }
        break;
    }
    case 1:
    {
        if (!sub_00000001406509C0(pArg1) && sub_00000001404D0430())
        {
            if (sub_00000001404032B0(22))
            {
                sub_0000000140552F90((UNIT*)pArg1, nArg2);
            }
            else
            {
                if (nArg3)
                {
                    int nLocal9 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal10 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 382);
                    sub_0000000140482050(86, nLocal10, nArg4, nArg5, nLocal9, nArg2);
                    sub_0000000140553760();
                }
                else
                {
                    MSG_SendTwoDwords(26, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 387), nArg2);
                }
                sub_0000000140650900((D2UnitStrc*)pArg1);
            }
            sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
                Object_14054D320_2 tLocal11{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
            UISystem::Broadcast((Object_14158E890_2*)(&tLocal11));
            sub_0000000140356B90((Object_140356B90*)(&tLocal11));
        }
        break;
    }
    case 2:
    {
        if (!sub_00000001406509C0(pArg1) && !sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
        {
            if (sub_00000001404032B0(22))
            {
                sub_0000000140552F90((UNIT*)pArg1, nArg2);
                sub_0000000140552EF0((UNIT*)pLocal5);
            }
            else
            {
                if (nArg3)
                {
                    Object_14054D320_3 tLocal12 = {};
                    if (!sub_0000000140A6E520(targetUnit, pArg1, pLocal5, 0, (D2ItemCellStrc*)(&tLocal12), 0))
                    {
                        sub_0000000140601530(3, 0, 0, 0, 0);
                        break;
                    }
                    int nLocal13 = sub_000000014049F170(tLocal12.n00, tLocal12.n02);
                    int nLocal14 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal15 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 418);
                    int nLocal16 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 418);
                    sub_0000000140482160(87, nLocal16, nLocal15, nArg4, nArg5, nLocal14, nArg2, nLocal13);
                    sub_0000000140553760();
                }
                else
                {
                    int nLocal17 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 423);
                    int nLocal18 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 423);
                    MSG_SendDwords3(27, nLocal18, nArg2, nLocal17);
                }
                sub_0000000140650900((D2UnitStrc*)pLocal5);
                sub_0000000140650900((D2UnitStrc*)pArg1);
            }
            sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
                Object_14054D320_4 tLocal19{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
            UISystem::Broadcast((Object_14158E890_2*)(&tLocal19));
            sub_0000000140356B90((Object_140356B90*)(&tLocal19));
            pLocal1 = pLocal5;
        }
        break;
    }
    case 3:
    {
        void* pLocal20 = UISystem::GetPropertyStore();
        int nLocal21 = sub_00000001404C5AB0(pLocal20, (void*)0x838E27F92C679132ULL);
        bool nLocal22 = !sub_00000001404032B0(11) || !nLocal21 || nLocal21 == 1;
        if (nLocal22)
        {
            if (!sub_00000001406509C0(pLocal4) && sub_00000001404D0430())
            {
                Object_14054D320_7 tLocal25 = {};
                    Object_14054D320_5 tLocal23;
                sub_000000014055CD00(&tLocal23);
                if (nArg2 == 8)
                {
                    Object_14054D320_6 tLocal24 = {};
                    if (!sub_0000000140553BE0(&tLocal23, pLocal4, 0, nArg3 && !nArg5 ? (D2ItemCellStrc*)(&tLocal24) : 0))
                    {
                        sub_0000000140601530(3, 0, 0, 0, 0);
                        sub_000000014055D660(&tLocal23);
                        break;
                    }
                    if (nArg3 && !sub_00000001405612A0(&tLocal23))
                    {
                        if (nArg5)
                        {
                            if (!sub_0000000140552AD0((UNIT*)targetUnit, pLocal4, nArg5, (Object_140552AD0*)(&tLocal25)))
                            {
                                sub_0000000140601530(3, 0, 0, 0, 0);
                                sub_000000014055D660(&tLocal23);
                                break;
                            }
                        }
                        else
                        {
                            tLocal25.n00 = tLocal24.n00;
                            tLocal25.n04 = tLocal24.n02;
                        }
                    }
                }
                if (sub_00000001404032B0(22))
                {
                    if (sub_00000001405612A0(&tLocal23))
                    {
                        sub_0000000140552EF0((UNIT*)pLocal4);
                    }
                    else
                    {
                        UNITSND_PlayPlayerSpeech(pLocal2, 20);
                    }
                }
                else
                {
                    if (nArg3)
                    {
                        if (!sub_00000001405612A0(&tLocal23))
                        {
                            void* pLocal26 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal23) + ((long long)sub_0000000140562560(&tLocal23));
                            void* pLocal27 = sub_0000000140560FD0(&tLocal23);
                            int nLocal28 = sub_000000014049F170(0, 0);
                            int nLocal29 = sub_000000014049F170(tLocal25.n00, tLocal25.n04);
                            int nLocal30 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 492);
                            sub_00000001404825A0(2, nArg4, nLocal30, nArg5, nLocal29, -1, 255, nLocal28, pLocal27, pLocal26);
                        }
                        else
                        {
                            if (!sub_0000000140552AD0((UNIT*)targetUnit, pLocal4, nArg5, (Object_140552AD0*)(&tLocal25)))
                            {
                                sub_0000000140601530(3, 0, 0, 0, 0);
                                sub_000000014055D660(&tLocal23);
                                break;
                            }
                            if (!nArg5 || sub_0000000140550CC0(pLocal4))
                            {
                                int nLocal31 = sub_000000014049F170(tLocal25.n00, tLocal25.n04);
                                int nLocal32 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 504);
                                sub_0000000140482050(88, nLocal32, nArg4, nArg2, nArg5, nLocal31);
                            }
                            else
                            {
                                UNITSND_PlayPlayerSpeech(pLocal2, 20);
                                sub_000000014055D660(&tLocal23);
                                break;
                            }
                        }
                        sub_0000000140601530(sub_000000014064FEF0(pLocal4), 0, 0, 0, 0);
                        sub_0000000140553760();
                    }
                    else
                    {
                        if (!sub_00000001405612A0(&tLocal23))
                        {
                            void* pLocal33 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal23) + ((long long)sub_0000000140562560(&tLocal23));
                            void* pLocal34 = sub_0000000140560FD0(&tLocal23);
                            int nLocal35 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 518);
                            sub_00000001404824B0(nLocal35, -1, pLocal34, pLocal33);
                        }
                        else
                        {
                            MSG_SendTwoDwords(28, UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 522), nArg2);
                        }
                    }
                    sub_0000000140650900((D2UnitStrc*)pLocal4);
                }
                    Object_14054D320_9 tLocal36{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
                UISystem::Broadcast((Object_14158E890_2*)(&tLocal36));
                sub_0000000140356B90((Object_140356B90*)(&tLocal36));
                pLocal1 = pLocal4;
                sub_000000014055D660(&tLocal23);
            }
        }
        else
        {
            if (sub_00000001404032B0(11) && (nLocal21 == 2 || nLocal21 == 3))
            {
                void* pLocal37 = sub_0000000140559130(11);
                if (pLocal37)
                {
                    sub_000000014074DE30(pLocal37, pLocal2, pLocal4, 1, 0, 0);
                }
            }
        }
        break;
    }
    case 4:
    {
        void* pLocal38 = sub_0000000140559130(11);
        void* pLocal39 = UISystem::GetPropertyStore();
        if (sub_00000001404C5AB0(pLocal39, (void*)0x838E27F92C679132ULL) == 3)
        {
            sub_000000014074DE30(pLocal38, pLocal2, pLocal5, 1, 0, 0);
        }
        else
        {
            if (!sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
            {
                if (sub_00000001404032B0(22))
                {
                    sub_0000000140552EF0((UNIT*)pLocal5);
                    sub_0000000140601530(235, 0, 0, 0, 0);
                }
                else
                {
                    if (nArg3)
                    {
                        Object_14054D320_10 tLocal40 = {};
                        if (!sub_0000000140552AD0((UNIT*)targetUnit, pLocal5, nArg5, (Object_140552AD0*)(&tLocal40)))
                        {
                            sub_0000000140601530(3, 0, 0, 0, 0);
                            break;
                        }
                        if (!nArg5 || sub_0000000140550CC0(pLocal4))
                        {
                            int nLocal41 = sub_000000014049F170(tLocal40.n00, tLocal40.n04);
                            int nLocal42 = sub_000000014054FFA0(nArg2);
                            int nLocal43 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 569);
                            sub_0000000140482050(88, nLocal43, nArg4, nArg5, nLocal42, nLocal41);
                        }
                        else
                        {
                            UNITSND_PlayPlayerSpeech(pLocal2, 20);
                            break;
                        }
                        sub_0000000140601530(sub_000000014064FEF0(pLocal5), 0, 0, 0, 0);
                        sub_0000000140553760();
                    }
                    else
                    {
                        int nLocal44 = sub_000000014054FFA0(nArg2);
                        int nLocal45 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 581);
                        MSG_SendTwoDwords(28, nLocal45, nLocal44);
                    }
                    sub_0000000140650900((D2UnitStrc*)pLocal5);
                }
                    Object_14054D320_11 tLocal46{ sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
                UISystem::Broadcast((Object_14158E890_2*)(&tLocal46));
                sub_0000000140356B90((Object_140356B90*)(&tLocal46));
                pLocal1 = pLocal5;
            }
        }
        break;
    }
    case 5:
    {
        if (!sub_00000001406509C0(pArg1) && !sub_00000001406509C0(pLocal4) && sub_00000001404D0430())
        {
            Object_14054D320_13 tLocal48 = {};
                Object_14054D320_12 tLocal47;
            sub_000000014055CD00(&tLocal47);
            if (nArg2 == 8)
            {
                if (!sub_0000000140553BE0(&tLocal47, pLocal4, pArg1, nArg3 && !nArg5 ? (D2ItemCellStrc*)(&tLocal48) : 0))
                {
                    sub_0000000140601530(3, 0, 0, 0, 0);
                    sub_000000014055D660(&tLocal47);
                    break;
                }
                if (nArg3 & !sub_00000001405612A0(&tLocal47) && nArg5 && !sub_0000000140A6E520(targetUnit, pArg1, pLocal4, 0, (D2ItemCellStrc*)(&tLocal48), 0))
                {
                    sub_0000000140601530(3, 0, 0, 0, 0);
                    sub_000000014055D660(&tLocal47);
                    break;
                }
            }
            if (sub_00000001404032B0(22))
            {
                if (sub_00000001405612A0(&tLocal47))
                {
                    sub_0000000140553070(pArg1, pLocal4, nArg2);
                }
                else
                {
                    UNITSND_PlayPlayerSpeech(pLocal2, 20);
                }
            }
            else
            {
                if (nArg3)
                {
                    if (!sub_00000001405612A0(&tLocal47))
                    {
                        void* pLocal49 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal47) + ((long long)sub_0000000140562560(&tLocal47));
                        void* pLocal50 = sub_0000000140560FD0(&tLocal47);
                        int nLocal51 = sub_000000014054C850((UNIT*)pArg1);
                        unsigned char nLocal52 = sub_0000000140A43D20((UNIT*)pArg1);
                        int nLocal53 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 636);
                        int nLocal54 = sub_000000014049F170(tLocal48.n00, tLocal48.n02);
                        int nLocal55 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 636);
                        sub_00000001404825A0(1, nArg4, nLocal55, nArg5, nLocal54, nLocal53, nLocal52, nLocal51, pLocal50, pLocal49);
                    }
                    else
                    {
                        if (!sub_0000000140A6E520(targetUnit, pArg1, pLocal4, 0, (D2ItemCellStrc*)(&tLocal48), 0))
                        {
                            sub_0000000140601530(3, 0, 0, 0, 0);
                            sub_000000014055D660(&tLocal47);
                            break;
                        }
                        int nLocal56 = sub_000000014049F170(tLocal48.n00, tLocal48.n02);
                        int nLocal57 = sub_000000014054C850((UNIT*)pArg1);
                        int nLocal58 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 647);
                        int nLocal59 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 647);
                        sub_0000000140482160(89, nLocal59, nLocal58, nArg4, nArg5, nLocal57, nArg2, nLocal56);
                    }
                    sub_0000000140553760();
                }
                else
                {
                    if (!sub_00000001405612A0(&tLocal47))
                    {
                        void* pLocal60 = (Object_14054D320_8*)sub_0000000140560FD0(&tLocal47) + ((long long)sub_0000000140562560(&tLocal47));
                        void* pLocal61 = sub_0000000140560FD0(&tLocal47);
                        int nLocal62 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 653);
                        int nLocal63 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 653);
                        sub_00000001404824B0(nLocal63, nLocal62, pLocal61, pLocal60);
                    }
                    else
                    {
                        int nLocal64 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 657);
                        int nLocal65 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 657);
                        MSG_SendDwords3(29, nLocal65, nLocal64, nArg2);
                    }
                }
                sub_0000000140650900((D2UnitStrc*)pArg1);
            }
            sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
            sub_000000014055D660(&tLocal47);
        }
        break;
    }
    case 7:
    {
        if (!sub_00000001406509C0(pArg1) && !sub_00000001406509C0(pLocal4) && !sub_00000001406509C0(pLocal5) && sub_00000001404D0430())
        {
            unsigned char nLocal66 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_14054D320_18 tLocal76 = {};
            unsigned char nLocal67 = 0;
            if (!nArg3)
            {
                    char aLocal68[256];
                __stosb((unsigned char*)aLocal68, 0, 256);
                void* pLocal69 = INVENTORY_GetFirstItem((D2InventoryStrc const*)targetInventory);
                for (; pLocal69; pLocal69 = sub_0000000140A72320((UNIT*)pLocal69))
                {
                    if (!UnitGetMode((UNIT const*)pLocal69) && sub_0000000140A43D20((UNIT*)pLocal69) == nArg5)
                    {
                        int nLocal70 = sub_00000001409F7610(pLocal69);
                            Object_14054D320_14 tLocal71;
                        sub_0000000140A72100(pLocal69, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal71), nArg5, nLocal70), aLocal68);
                    }
                }
                int nLocal72 = sub_00000001409F8DC0((UNIT*)targetUnit, nArg5, !sub_000000014036B040());
                    Object_14054D320_15 tLocal73;
                sub_0000000140B0CE20(nLocal66, nLocal72, 0, &tLocal73);
                Object_14054D320_16 tLocal74 = {};
                    Object_14054D320_17 tLocal75;
                sub_0000000140A6A120((Object_140A6A120*)(&tLocal75), nArg5, tLocal74.n00);
                if (sub_0000000140A71E90(pLocal5, (Object_140A71E90_3*)(&tLocal75), (Object_140A71E90*)(&tLocal73), aLocal68))
                {
                    nLocal67 = 1;
                    tLocal76.n00 = tLocal75.n08;
                    tLocal76.n02 = tLocal75.n0A;
                }
            }
            if (sub_00000001404032B0(22))
            {
                if (nLocal67)
                {
                    sub_0000000140553070(pArg1, pLocal4, nArg2);
                    unsigned char nLocal77 = 0;
                        Object_14054D320_19 tLocal79;
                    void* pLocal78 = &tLocal79;
                    void* pLocal80 = sub_000000014055D020(pLocal78, g_0000000145C2BC0E);
                    unsigned char nLocal81 = sub_0000000140A43D20((UNIT*)pLocal5);
                    void* pLocal82 = sub_000000014039CEC0(sub_0000000140367E00());
                    sub_0000000140551310(pLocal5, pLocal82, 0, nLocal81, 0, pLocal80);
                }
                else
                {
                    UNITSND_PlayPlayerSpeech(pLocal2, 20);
                }
            }
            else
            {
                if (nArg3)
                {
                    Object_14054D320_20 tLocal83 = {};
                    if (!sub_0000000140A6E520(targetUnit, pArg1, pLocal4, pLocal5, (D2ItemCellStrc*)(&tLocal83), (D2ItemCellStrc*)(&tLocal76)))
                    {
                        sub_0000000140601530(3, 0, 0, 0, 0);
                        break;
                    }
                    int nLocal84 = sub_000000014049F170(tLocal76.n00, tLocal76.n02);
                    int nLocal85 = sub_000000014049F170(tLocal83.n00, tLocal83.n02);
                    int nLocal86 = sub_000000014054C850((UNIT*)pArg1);
                    int nLocal87 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 726);
                    int nLocal88 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 726);
                    int nLocal89 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 726);
                    sub_0000000140482200(90, nLocal89, nLocal88, nLocal87, nArg4, nArg5, nLocal86, nArg2, nLocal85, nLocal84);
                    sub_0000000140553760();
                }
                else
                {
                    if (nLocal67)
                    {
                        int nLocal90 = sub_000000014049F170(tLocal76.n00, tLocal76.n02);
                        int nLocal91 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 733);
                        int nLocal92 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 733);
                        int nLocal93 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 733);
                        sub_0000000140482050(30, nLocal93, nLocal92, nLocal91, nArg2, nLocal90);
                    }
                }
                sub_0000000140650900((D2UnitStrc*)pArg1);
                sub_0000000140650900((D2UnitStrc*)pLocal4);
                sub_0000000140650900((D2UnitStrc*)pLocal5);
            }
            sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
        }
        break;
    }
    case 6:
    {
        if (!sub_00000001406509C0(pArg1) && sub_00000001404D0430() && !sub_00000001404032B0(22))
        {
            int nLocal94 = StatsGetCurrentStat((UNIT*)pArg1, 70, 0);
            int nLocal95 = nLocal94 + StatsGetCurrentStat((UNIT*)pLocal4, 70, 0);
            int nLocal96 = sub_0000000140A3F330((UNIT*)pLocal4);
                int nLocal97;
            if (nLocal95 <= ITEMSGetMaxStack((UNIT*)pLocal4))
            {
                nLocal97 = 1;
            }
            else
            {
                nLocal97 = 0;
            }
            int nLocal98 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 749);
            int nLocal99 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 749);
            sub_0000000140482050(33, nLocal99, nLocal98, nLocal97, 255, nLocal96);
            sub_0000000140650900((D2UnitStrc*)pArg1);
            sub_0000000140601530(sub_000000014064FEF0(pArg1), 0, 0, 0, 0);
        }
    }
    }
    return pLocal1;
}
