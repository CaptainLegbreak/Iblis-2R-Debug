// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140618580;
struct Object_140618580_1;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140DF68D0;
struct Object_140DF68D0_1;
struct UNIT;
struct Object_140DF68D0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140DF68D0
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};

void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int ITEMS_IsRepairable(UNIT*);   // 0x0000000140A45D40
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A4A900(void*, UNIT*, int, int, void*, void(*)(void*,void*,void*));   // 0x0000000140A4A900
int ITEMS_HasUsedCharges(void*, void*);   // 0x0000000140A4AE40
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C0A390(UNIT*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the function keeps 4 parameters
void sub_0000000140C79870(void*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void D2GAME_NPC_RepairItem(void*, UNIT*, UNIT*);   // 0x0000000140DF5870
void SUNITNPC_RepairItemCallback(void*, void*, void*);   // 0x0000000140DF9880
int SUNITNPC_SpendGold(void*, UNIT*, int);   // 0x0000000140DFAD30
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_0000000140DFE5E0(void*, void*);   // 0x0000000140DFE5E0
void* sub_0000000140DFEB10(void*, void*);   // 0x0000000140DFEB10
void sub_0000000140DFF0C0(void*);   // 0x0000000140DFF0C0
void sub_0000000140E00830(void*);   // 0x0000000140E00830

// 0x0000000140DF68D0
int sub_0000000140DF68D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, unsigned int nArg6)
{
    void* pLocal1;
    Object_140DF68D0 tLocal2;
    sub_0000000140DFE5E0(&tLocal2, sub_0000000140DFEB10(&pLocal1, &pArg2));
    if (UnitIsDead(pArg2) || StatsGetState_1409D1C80(pArg2, 54) || INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5B2)))
    {
        int nLocal3 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal3;
    }
    if (!pArg3)
    {
        int nLocal4 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal4;
    }
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5B6);
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DF68D0_1* pLocal7 = (Object_140DF68D0_1*)sub_0000000140A8D100(nLocal6, nLocal5);
    if (!pLocal7 || !pLocal7->n02)
    {
        int nLocal8 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal8;
    }
    if (nArg4 == -1)
    {
        UNIT* pLocal9;
        void* pLocal10;
        int nLocal11;
        int nLocal12;
        if (nArg6 != (pLocal10 = sub_0000000140BC9360(pArg1, pArg2), (nLocal12 = pArg1->bDifficultyLevel, (nLocal11 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5BB), (pLocal9 = pArg2, sub_0000000140A4A900(pArg1, pLocal9, nLocal11, nLocal12, pLocal10, nullptr))))))
        {
            int nLocal13 = 1;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal13;
        }
        int nLocal14 = StatsGetCurrentStat(pArg2, 14, 0);
        int nLocal15 = StatsGetCurrentStat(pArg2, 15, 0);
        sub_0000000140E00830(&tLocal2);
        if (nLocal14 < 0 || nLocal15 < 0 || 0x7FFFFFFF - nLocal14 < nLocal15 || nLocal15 + nLocal14 < nArg6)
        {
            int nLocal16 = StatsGetCurrentStat(pArg2, 14, 0);
            D2ClientStrc* pLocal17 = UnitGetClient(pArg2);
            sub_0000000140C79870(pLocal17, 42, 12, nLocal16, -1, 0);
            int nLocal18 = 1;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal18;
        }
        if (nArg6 != 0)
        {
            int nLocal19 = SUNITNPC_SpendGold(pArg1, pArg2, nArg6);
            if (0)
                sub_0000000140DFE360(&nLocal19);
#line 1481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT_TEXT(nLocal19 != 0, "success");
            void* pLocal20 = sub_0000000140BC9360(pArg1, pArg2);
            int nLocal21 = pArg1->bDifficultyLevel;
            int nLocal22 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5CA);
            UNIT* pLocal23 = pArg2;
            sub_0000000140A4A900(pArg1, pLocal23, nLocal22, nLocal21, pLocal20, (void(*)(void*,void*,void*))(void*)SUNITNPC_RepairItemCallback);
        }
        int nLocal24 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal25 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal25, 42, 2, nLocal24, -1, 1);
        int nLocal26 = 0;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal26;
    }
    if (nArg6 == 0)
    {
        sub_0000000140E00830(&tLocal2);
        int nLocal27 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal28 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal28, 42, 12, nLocal27, -1, 0);
        int nLocal29 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal29;
    }
    if (!ITEMMODE_MoveItems(pArg2, pArg5, nullptr, &nArg4, nullptr, (void*)1, nullptr, 0))
    {
        int nLocal30 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal30;
    }
    UNIT* pLocal31 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg4);
    if (!ITEMS_IsRepairable(pLocal31))
    {
        int nLocal32 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal32;
    }
    int nLocal33 = StatsGetCurrentMaxDurability(pLocal31);
    int nLocal34 = StatsGetCurrentStat(pLocal31, 72, 0);
    if (nLocal34 < 0 || nLocal33 < 0 || nLocal34 > nLocal33)
    {
        int nLocal35 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal35;
    }
    int nLocal36;
    if ((!ITEMS_CheckIfStackable(pLocal31) || !ITEMS_CheckIfThrowable(pLocal31) || StatsGetCurrentStat(pLocal31, 70, 0) >= ITEMSGetMaxStack(pLocal31)) && (!ITEMS_HasUsedCharges(pLocal31, &nLocal36) || nLocal36 != 0) && (nLocal33 <= 0 || nLocal34 >= nLocal33))
    {
        int nLocal37 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal37;
    }
    int nLocal38 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal39 = StatsGetCurrentStat(pArg2, 15, 0);
    if (nLocal38 < 0 || nLocal39 < 0 || 0x7FFFFFFF - nLocal38 < nLocal39)
    {
        int nLocal40 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal40;
    }
    int nLocal41 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5EC);
    void* pLocal42 = sub_0000000140BC9360(pArg1, pArg2);
    int nLocal43 = pArg1->bDifficultyLevel;
    UNIT* pLocal44 = pArg2;
    unsigned int nLocal45 = sub_0000000140A45C20(pLocal44, pLocal31, nLocal43, pLocal42, nLocal41, 3);
    if (nLocal38 + nLocal39 >= nLocal45)
    {
        if (nLocal45 != nArg6)
        {
            int nLocal46 = 1;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal46;
        }
        sub_0000000140E00830(&tLocal2);
        int nLocal47 = SUNITNPC_SpendGold(pArg1, pArg2, nArg6);
        if (0)
            sub_0000000140DFE360(&nLocal47);
#line 1524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal47 != 0, "success");
        D2GAME_NPC_RepairItem(pArg1, pLocal31, pArg2);
        int nLocal48 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal49 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal49, 42, 2, nLocal48, -1, 1);
        int nLocal50 = 0;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal50;
    }
    sub_0000000140E00830(&tLocal2);
    if (nArg6 != nLocal38 || ITEMSDataTestFlagsDebug(pLocal31, 256, 0x5FA, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp") || nLocal38 <= 0)
    {
        int nLocal51 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal52 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal52, 42, 12, nLocal51, -1, 0);
        int nLocal53 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal53;
    }
    if (nLocal33 > nLocal34)
    {
        long long nLocal54 = (long long)((unsigned long long)nLocal45 * 0x400) / (long long)(nLocal33 - nLocal34);
        int nLocal55 = (int)(nLocal54 < (long long)nLocal38 * 0x400 && nLocal54 > 0 ? (void*)((long long)nLocal38 * 0x400 / nLocal54) : nullptr);
        if (nLocal55 != 0)
        {
            int nLocal56 = SUNITNPC_SpendGold(pArg1, pArg2, nArg6);
            if (0)
                sub_0000000140DFE360(&nLocal56);
#line 1544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT_TEXT(nLocal56 != 0, "success");
            int nLocal57 = nLocal34 + nLocal55;
            int nLocal58 = *(int*)sub_0000000140618580((Object_140618580*)(&nLocal33), (Object_140618580_1*)(&nLocal57));
            D2ClientStrc* pLocal59 = UnitGetClient(pArg2);
            sub_0000000140C0A390(pLocal31, pLocal59, 1, 72, nLocal58, 0);
            int nLocal60 = StatsGetCurrentStat(pArg2, 14, 0);
            D2ClientStrc* pLocal61 = UnitGetClient(pArg2);
            sub_0000000140C79870(pLocal61, 42, 2, nLocal60, -1, 1);
            int nLocal62 = 0;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal62;
        }
    }
    int nLocal63 = StatsGetCurrentStat(pArg2, 14, 0);
    D2ClientStrc* pLocal64 = UnitGetClient(pArg2);
    sub_0000000140C79870(pLocal64, 42, 12, nLocal63, -1, 0);
    int nLocal65 = 1;
    sub_0000000140DFF0C0(&tLocal2);
    return nLocal65;
}
