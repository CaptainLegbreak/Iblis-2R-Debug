// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2InventoryStrc;
struct Object_140D0A530;
struct Object_140D76420;
struct Object_140DF7530;
struct Object_140DF7530_1;
struct D2GameStrc;
struct Object_140DF7530_3;
struct Object_140DF7530_4;
struct Object_140DF7530_5;
struct Object_140DF7530_6;
struct UNIT;
struct Object_140DF7530_6
{
    char _unk0x00[0x8];
};
struct Object_140DF7530_5
{
    char _unk0x00[0x8];
};
struct Object_140DF7530_4
{
    char _unk0x00[0x10];
};
struct Object_140DF7530_3
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DF7530_1
{
    void* _unk0x00[2];
};
struct Object_140DF7530
{
    char _unk0x00[0x8];
};
struct Object_140D76420
{
    char _unk0x00[0x800];
};
struct Object_140D0A530
{
    char _unk0x00[0x2000];
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
int INVENTORYCountUnidentified(void*, unsigned char, void*, void*, int);   // 0x0000000140A71510
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void sub_0000000140B99950(void*);   // 0x0000000140B99950
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC3240(UNIT*, int, int);   // 0x0000000140BC3240
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0
void sub_0000000140C79870(void*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D0A530(Object_140D0A530*);   // 0x0000000140D0A530
void* sub_0000000140D762B0(void*);   // 0x0000000140D762B0
void* sub_0000000140D762D0(void*);   // 0x0000000140D762D0
void* sub_0000000140D76420(Object_140D76420*, void*);   // 0x0000000140D76420
void* sub_0000000140D76460(void*, void*);   // 0x0000000140D76460
int sub_0000000140DFAD30(void*, UNIT*, int);   // 0x0000000140DFAD30
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_0000000140DFE660(void*, void*);   // 0x0000000140DFE660
void* sub_0000000140DFE780(void*);   // 0x0000000140DFE780
void* sub_0000000140DFE890(void*, void*, void*);   // 0x0000000140DFE890
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DFE900(void*, void*, void*);   // 0x0000000140DFE900
void* sub_0000000140DFEC70(void*, void*);   // 0x0000000140DFEC70
void* sub_0000000140DFECE0(void*, void*);   // 0x0000000140DFECE0
void* sub_0000000140DFED10(void*, void*);   // 0x0000000140DFED10
void sub_0000000140DFF140(void*);   // 0x0000000140DFF140
void sub_0000000140E00870(void*);   // 0x0000000140E00870

// 0x0000000140DF7530
int sub_0000000140DF7530(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_140DF7530 tLocal1;
    Object_140DF7530_1 tLocal2;
    sub_0000000140DFE660(&tLocal2, sub_0000000140DFED10(&tLocal1, &pArg2));
    if (!pArg3)
    {
        int nLocal3 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal3;
    }
    if (UnitIsDead(pArg2) || StatsGetState_1409D1C80(pArg2, 54) || INVENTORYGetHandItem(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x61A)))
    {
        int nLocal4 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal4;
    }
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x61C);
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DF7530_3* pLocal7 = (Object_140DF7530_3*)sub_0000000140A8D100(nLocal6, nLocal5);
    if (!pLocal7 || !pLocal7->n03)
    {
        int nLocal8 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal8;
    }
    int nLocal9 = *(unsigned char*)&pArg6 ? sub_0000000140A71640(pArg2, nullptr, nullptr) : INVENTORYCountUnidentified(pArg2, 0, nullptr, nullptr, 0);
    if (nLocal9 == 0)
    {
        int nLocal10 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal10;
    }
    bool bLocal11 = !sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 4, 0) && !sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 4, 1);
    if (nArg4 != (bLocal11 ? nLocal9 * 100 : 0))
    {
        int nLocal12 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal12;
    }
    int nLocal13 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal14 = StatsGetCurrentStat(pArg2, 15, 0);
    sub_0000000140E00870(&tLocal2);
    if (nLocal13 < 0 || nLocal14 < 0 || 0x7FFFFFFF - nLocal13 < nLocal14 || (unsigned int)nArg4 > nLocal14 + nLocal13)
    {
        int nLocal15 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal16 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal16, 42, 12, nLocal15, -1, 0);
        int nLocal17 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal17;
    }
    if (!*(unsigned char*)&pArg5)
    {
        Object_140D0A530 tLocal18;
        sub_0000000140D0A530(&tLocal18);
        Object_140DF7530_4 tLocal19;
        sub_0000000140D76460(&tLocal18, sub_0000000140A6A010(&tLocal19));
        int nLocal20 = -1;
        Object_140D76420 tLocal21;
        sub_0000000140D76420(&tLocal21, &nLocal20);
        int nLocal22;
        if (*(unsigned char*)&pArg6)
        {
            void* pLocal23 = sub_0000000140D762B0(&tLocal21);
            void* pLocal24 = sub_0000000140D762D0(&tLocal18);
            UNIT* pLocal25 = pArg2;
            nLocal22 = sub_0000000140A71640(pLocal25, pLocal24, pLocal23);
        }
        else
        {
            void* pLocal26 = sub_0000000140D762B0(&tLocal21);
            void* pLocal27 = sub_0000000140D762D0(&tLocal18);
            UNIT* pLocal28 = pArg2;
            nLocal22 = INVENTORYCountUnidentified(pLocal28, 0, pLocal27, pLocal26, 0);
        }
        void* pLocal29 = (void*)(long long)nLocal22;
        Object_140DF7530_5 tLocal30;
        void* pLocal31 = *(void**)sub_0000000140DFEC70(&tLocal30, &pArg1);
        void* pLocal32 = sub_0000000140DFE780(&tLocal21);
        sub_0000000140DFE890(pLocal32, pLocal29, pLocal31);
        if (nArg4 <= nLocal13)
            sub_0000000140BC3240(pArg2, 14, -nArg4);
        else
        {
            sub_0000000140BC3240(pArg2, 14, -nLocal13);
            sub_0000000140BC3240(pArg2, 15, -(nArg4 - nLocal13));
        }
        sub_0000000140B99950(pArg1);
        if (nArg4 <= nLocal13)
            sub_0000000140BC3240(pArg2, 14, nArg4);
        else
        {
            sub_0000000140BC3240(pArg2, 14, nLocal13);
            sub_0000000140BC3240(pArg2, 15, nArg4 - nLocal13);
        }
#line 1607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal13 == StatsGetCurrentStat(pArg2, 14, 0), "playerGold == StatsGetCurrentStat(player, STATS_GOLD)");
#line 1608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal14 == StatsGetCurrentStat(pArg2, 15, 0), "bankGold == StatsGetCurrentStat(player, STATS_GOLDBANK)");
        Object_140DF7530_6 tLocal33;
        void* pLocal34 = *(void**)sub_0000000140DFECE0(&tLocal33, &pArg1);
        void* pLocal35 = sub_0000000140DFE780(&tLocal21);
        sub_0000000140DFE900(pLocal35, pLocal29, pLocal34);
        int nLocal36 = 4;
        sub_0000000140DFF140(&tLocal2);
        return nLocal36;
    }
    int success = sub_0000000140DFAD30(pArg1, pArg2, nArg4);
    if (0)
        sub_0000000140DFE360(&success);
#line 1615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(success);
    for (UNIT* pLocal37 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x650)); pLocal37; pLocal37 = (UNIT*)sub_0000000140A72320(pLocal37))
    {
        unsigned char nLocal38 = sub_0000000140A43D20(pLocal37);
        if (!UnitGetMode((UNIT const*)pLocal37) && (!nLocal38 || *(unsigned char*)&pArg6 && nLocal38 == 3))
            sub_0000000140C637A0(pArg1, pArg2, pLocal37, 1);
    }
    int nLocal39 = StatsGetCurrentStat(pArg2, 14, 0);
    D2ClientStrc* pLocal40 = UnitGetClient(pArg2);
    sub_0000000140C79870(pLocal40, 42, 3, nLocal39, -1, 0);
    int nLocal41 = 0;
    sub_0000000140DFF140(&tLocal2);
    return nLocal41;
}
