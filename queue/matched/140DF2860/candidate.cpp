// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct Object_1404C8340;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140DFE7A0;
struct UNIT;
struct Object_140DF2860;
struct Object_140DF2860_2;
struct Object_140DF2860_3;
struct Object_140DF2860_4;
struct Object_140DF2860_5;
struct Object_140DF2860_6;
struct Object_140DF2860_7;
struct Object_140DF2860_8;
struct Object_140DF2860
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    E8 gameVersion;                     // 0x106
};
struct Object_140DF2860_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
struct Object_140DF2860_3
{
    long long _unk0x00[3];
};
struct Object_140DF2860_4
{
    void* _unk0x00[2];
};
struct Object_140DF2860_5
{
    void* _unk0x00[2];
};
struct Object_140DF2860_6
{
    void* _unk0x00[2];
};
struct Object_140DF2860_7
{
    long long _unk0x00[3];
};
struct Object_140DF2860_8
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};

extern unsigned char g_0000000145D63723;   // 0x0000000145D63723
bool sub_0000000140336850();   // 0x0000000140336850
void* sub_00000001404C8340(Object_1404C8340*);   // 0x00000001404C8340
void sub_00000001404C8680(void*);   // 0x00000001404C8680
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404C8C30(void*);   // 0x00000001404C8C30
void* Get(void*);   // 0x00000001404CE340
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4940(void*, int);   // 0x00000001409F4940
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A44100(UNIT*, unsigned char);   // 0x0000000140A44100
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A48CF0(UNIT*);   // 0x0000000140A48CF0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
int sub_0000000140A72A20(UNIT*);   // 0x0000000140A72A20
void sub_0000000140A72C10(void*, unsigned char, unsigned char, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140A72C10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C0A740(void*, UNIT*, int);   // 0x0000000140C0A740
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void sub_0000000140C79870(void*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same
void SUNITNPC_ReportCorpses(void*, void*);   // 0x0000000140DFAF00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DFE5A0(void*, void*);   // 0x0000000140DFE5A0
void sub_0000000140DFE7A0(Object_140DFE7A0*, void*);   // 0x0000000140DFE7A0
void* sub_0000000140DFEAA0(void*, void*);   // 0x0000000140DFEAA0
void sub_0000000140DFF080(void*);   // 0x0000000140DFF080
void* sub_0000000140DFF2D0(void*, unsigned char);   // 0x0000000140DFF2D0
void sub_0000000140E00810(void*);   // 0x0000000140E00810

// 0x0000000140DF2860
int sub_0000000140DF2860(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8, unsigned int nArg9, unsigned char nArg10, unsigned char nArg11)
{
    Object_140DF2860 tLocal11;
    void* pLocal12;
    sub_0000000140DFE5A0(&tLocal11, sub_0000000140DFEAA0(&pLocal12, &pArg2));
    if (!pArg3)
    {
        int nLocal1 = 1;
        sub_0000000140DFF080(&tLocal11);
        return nLocal1;
    }
    if (UnitIsDead((UNIT*)pArg2) || StatsGetState_1409D1C80((UNIT*)pArg2, 54))
    {
        int nLocal2 = 1;
        sub_0000000140DFF080(&tLocal11);
        return nLocal2;
    }
    int nLocal13 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 724);
    unsigned char nLocal14 = (unsigned char)pArg1->gameVersion;
    Object_140DF2860_2* pLocal15 = (Object_140DF2860_2*)sub_0000000140A8D100(nLocal14, nLocal13);
    if (!pLocal15 || (!pLocal15->n08 && !nArg10) || (!pLocal15->n09 && nArg10))
    {
        int nLocal3 = 2;
        sub_0000000140DFF080(&tLocal11);
        return nLocal3;
    }
    void* pLocal16 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg4);
    void* pLocal18;
    int nLocal19;
    int nLocal17;
    void* pLocal20;
    if (!pLocal16 || !sub_0000000140A48CF0((UNIT*)pLocal16) || (nLocal17 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 730), pLocal18 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), nLocal19 = pArg1->bDifficultyLevel, pLocal20 = pArg2, sub_0000000140A45C20(pLocal20, pLocal16, nLocal19, pLocal18, nLocal17, 1) != nArg9) || nArg9 <= 0)
    {
        int nLocal4 = 2;
        sub_0000000140DFF080(&tLocal11);
        return nLocal4;
    }
    Object_140DF2860_3 tLocal21;
    sub_00000001404C8340((Object_1404C8340*)(&tLocal21));
    if (nArg5 == 4 && !*(unsigned short*)&nArg6 && !*(unsigned short*)((char*)&nArg6 + 2))
    {
        Object_140DF2860_4 tLocal22;
        sub_0000000140DFE7A0((Object_140DFE7A0*)(&tLocal21), sub_0000000140A6A010((Object_140A6A010*)(&tLocal22)));
    }
    else
    {
        if (nArg5 == 1 && *(unsigned short*)&nArg6 && *(unsigned short*)&nArg6 < 11 && !*(unsigned short*)((char*)&nArg6 + 2))
        {
            Object_140DF2860_5 tLocal23;
            sub_0000000140DFE7A0((Object_140DFE7A0*)(&tLocal21), sub_0000000140A6A060((Object_140A6A060*)(&tLocal23), *(unsigned short*)&nArg6));
        }
        else
        {
            if (!nArg5)
            {
                Object_140DF2860_6 tLocal24;
                sub_0000000140DFE7A0((Object_140DFE7A0*)(&tLocal21), sub_0000000140A6A120((Object_140A6A120*)(&tLocal24), 0, nArg6));
            }
            else
            {
                int nLocal5 = 1;
                sub_00000001404C8680(&tLocal21);
                sub_0000000140DFF080(&tLocal11);
                return nLocal5;
            }
        }
    }
    Object_140DF2860_7 tLocal25;
    sub_0000000140A72C10(&tLocal25, (unsigned char)pArg1->gameVersion, pArg1->bDifficultyLevel, pArg3, pLocal16, nArg10, pArg1->gameVersion != (E8)1 ? true : false, !ITEMSDataTestFlagsDebug((UNIT*)pLocal16, 16, 744, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp") && sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pLocal16) > 0 ? true : false);
    if (!sub_00000001404C8C10(&tLocal25) && (nArg7 != 255 || nArg8 || *(unsigned short*)((char*)&nArg8 + 2)))
    {
        int nLocal6 = 1;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal6;
    }
    if (sub_00000001404C8C10(&tLocal25) && (((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n04 != nArg7 || ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n08 != nArg8 || ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n0A != *(unsigned short*)((char*)&nArg8 + 2)))
    {
        int nLocal7 = 1;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal7;
    }
    if (sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pLocal16) > 0)
    {
        sub_0000000140DFF2D0(&tLocal25, g_0000000145D63723);
    }
    void* pLocal26 = Get(&tLocal21);
    void* pLocal27 = pArg2;
    if (!ITEMMODE_MoveItems(pLocal27, 0, pLocal26, 0, &nArg4, 0, (void*)1, 0))
    {
        int nLocal8 = 1;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal8;
    }
    sub_0000000140E00810(&tLocal11);
    if (!nArg11 && ((sub_00000001404C8C10(&tLocal25) && !ITEMSDataTestFlagsDebug((UNIT*)pLocal16, 16, 759, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp")) || (sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pLocal16) > 0)))
    {
        int nLocal28 = sub_0000000140A000F0((UNIT*)pArg2);
        int nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT((unsigned int)nLocal28 <= 0x7FFFFFFF, "maxGold <= 2147483647");
#line 764 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal28 >= nLocal29, "int(maxGold) >= gold");
        if ((unsigned int)(nLocal28 - nLocal29) <= nArg9)
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, nLocal28 - nLocal29);
        }
        else
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, nArg9);
        }
        sub_0000000140B99950((D2GameStrc*)pArg1);
        void* pLocal30 = Get(&tLocal21);
        void* pLocal31 = pArg2;
        unsigned char added = (unsigned char)ITEMMODE_EquipCursorItem(pLocal31, pLocal30, &nArg4, (void*)1, 1);
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(added, "added");
        if ((unsigned int)(nLocal28 - nLocal29) <= nArg9)
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, -(nLocal28 - nLocal29));
        }
        else
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, -nArg9);
        }
        int nLocal9 = 4;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal9;
    }
    int nLocal33 = nArg4;
    int nLocal34 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    void* pLocal35 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C79870(pLocal35, 42, 1, nLocal34, nLocal33, 3);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    ItemSetFlags((UNIT*)pLocal16, 0x4000, 0);
    if (!((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00)
    {
        sub_0000000140A44100((UNIT*)pLocal16, *(unsigned char*)((char*)sub_00000001404C8C30(&tLocal21) + 4));
        int nLocal36 = *(int*)((char*)sub_00000001404C8C30(&tLocal21) + 8);
        int nLocal37 = nLocal36;
        int nLocal38 = nLocal37;
        int nLocal39 = nLocal38;
        int nLocal40 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n0C;
        unsigned int nLocal41 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n04;
        int nLocal42 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00;
        void* pLocal43 = pArg2;
        sub_0000000140DD98E0(pArg1, pLocal43, pLocal16, 32, 4, nLocal42, nLocal41, nLocal40, nLocal39);
        sub_0000000140A44100((UNIT*)pLocal16, 0);
    }
    else
    {
        if (((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00 == 1)
        {
            int nLocal44 = *(int*)((char*)sub_00000001404C8C30(&tLocal21) + 8);
            int nLocal45 = nLocal44;
            int nLocal46 = nLocal45;
            int nLocal47 = nLocal46;
            int nLocal48 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n0C;
            unsigned int nLocal49 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n04;
            int nLocal50 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00;
            void* pLocal51 = pArg2;
            sub_0000000140DD98E0(pArg1, pLocal51, pLocal16, 32, 16, nLocal50, nLocal49, nLocal48, nLocal47);
        }
        else
        {
            void* pLocal52 = pArg2;
            void* pLocal53 = UnitGetClient((UNIT*)pArg2);
            sub_0000000140C7D2F0(pLocal53, (UNIT*)pLocal52);
        }
    }
    SUNITNPC_ReportCorpses(pArg1, pLocal16);
    sub_0000000140C0A740(pArg1, (UNIT*)pArg2, nArg9);
    if (sub_00000001404C8C10(&tLocal25))
    {
        UNITS_ChangeAnimMode(pLocal16, 0);
        sub_0000000140A3F3F0((UNIT*)pLocal16, 0);
        ItemSetFlags((UNIT*)pLocal16, 16, 1);
        sub_00000001409127B0((UNIT*)pLocal16, 72, StatsGetCurrentMaxDurability(pLocal16), 0);
        sub_00000001409127B0((UNIT*)pLocal16, 70, ITEMSGetMaxStack((UNIT*)pLocal16), 0);
        unsigned char nLocal54 = *(unsigned char*)((char*)sub_00000001404C8C30(&tLocal25) + 4);
        int nLocal55 = sub_00000001409F8DC0((UNIT*)pArg3, *(unsigned char*)((char*)sub_00000001404C8C30(&tLocal25) + 4), pArg1->gameVersion != (E8)1);
        int nLocal56 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n0A;
        int nLocal57 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n08;
        void* pLocal58 = UNITS_GetInventory((Object_1409F4B40*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 808);
        INVENTORY_PlaceItemAtInventoryPage(pLocal58, pLocal16, nLocal57, nLocal56, nLocal55, 0, nLocal54);
        sub_00000001409F4940(pLocal16, 1);
        int nLocal59 = *(int*)((char*)sub_00000001404C8C30(&tLocal25) + 8);
        int nLocal60 = nLocal59;
        int nLocal61 = nLocal60;
        int nLocal62 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n0C;
        unsigned int nLocal63 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n04;
        int nLocal64 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n00;
        sub_0000000140DD98E0(pArg1, pArg3, pLocal16, 1, 2, nLocal64, nLocal63, nLocal62, nLocal61);
        sub_00000001409F4940(pLocal16, 0);
        sub_00000001409F8860((UNIT*)pArg3, 1);
    }
    else
    {
        ITEMS_RemoveFromAllPlayers(pArg1, pLocal16);
    }
    int nLocal10 = 0;
    sub_00000001404C8680(&tLocal25);
    sub_00000001404C8680(&tLocal21);
    sub_0000000140DFF080(&tLocal11);
    return nLocal10;
}
