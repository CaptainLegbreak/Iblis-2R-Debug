// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ACT;
struct D2StatListExStrc;
struct Object_140917650;
struct Object_140917750;
struct UNIT;
struct Object_140917ED0_1;
struct Object_140917ED0_2;
struct Object_140917ED0_3;
struct Object_140917ED0_4;
struct Object_140917ED0_5;
struct Object_140917ED0_6;
struct Object_140917ED0_7;
struct Object_140917ED0_8;
struct D2StatListExStrc
{
    void* hCloth;                       // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    int n1C;                            // 0x1C
    char _unk0x20[0x80];
    void* pA0;                          // 0xA0
};
struct Object_140917ED0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
};
struct Object_140917ED0_1
{
    char _unk0x00[0x4E];
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x8B];
    Object_140917ED0_2 aDA[1];
};
struct Object_140917ED0_3
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_5
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140917ED0_7
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_140917ED0_8
{
    char _unk0x00[0x42];
    unsigned char n42;                  // 0x42
    unsigned char n43;                  // 0x43
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140917650(Object_140917650*, int, void*);   // 0x0000000140917650
int sub_00000001409176F0(void*, int, void*);   // 0x00000001409176F0
int sub_0000000140917750(D2StatListExStrc*, int, Object_140917750*);   // 0x0000000140917750
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ACT* UnitGetDrlgAct(UNIT*);   // 0x00000001409F3FA0
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0

// 0x0000000140917ED0
int sub_0000000140917ED0(D2StatListExStrc* pArg1, int nArg2)
{
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg1->pA0, "ptStats->hUnit");
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1->pA0);
    Object_140917ED0_1* pLocal2 = (Object_140917ED0_1*)DataTablesGetItemStatCost(nLocal1, nArg2 >> 16 & 0xFFFF);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140917750((D2StatListExStrc*)pArg1, nArg2, (Object_140917750*)pLocal2);
    int nLocal4 = nLocal3;
    if (!pLocal2->n4E)
    {
        return nLocal4;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        if (!*(unsigned char*)((char*)pLocal2 + (long long)nLocal5 * 6 + 222))
        {
            break;
        }
        switch ((int)(*(unsigned char*)((char*)pLocal2 + (long long)nLocal5 * 6 + 222)))
        {
        case 1:
        {
            if (!pArg1->pA0)
            {
                break;
            }
            void* pLocal6 = pArg1->pA0;
            if (UnitGetType((UNIT*)pLocal6) == 4)
            {
                nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pArg1->pA0, nArg2 >> 16 & 0xFFFF, 0);
            }
            if (!nLocal3)
            {
                break;
            }
            int nLocal7 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal8 = sub_0000000140917ED0(pArg1, nLocal7);
            if (!nLocal8)
            {
                break;
            }
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal3, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 596);
            break;
        }
        case 2:
        {
            if (pArg1->n08 && pArg1->n08 != 1)
            {
                break;
            }
            unsigned short nLocal9 = pLocal2->aDA[nLocal5].n00;
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal9 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal9 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_3* pLocal10 = (Object_140917ED0_3*)DataTablesGetItemStatCost(nLocal1, nLocal9);
            if (!pLocal10)
            {
                break;
            }
            int nLocal11 = sub_00000001409176F0(pArg1, nLocal9 << 16, 0);
            int nLocal12 = pLocal10->n14;
            int nLocal13 = nLocal11 >> nLocal12;
            if (nLocal13 <= 0)
            {
                break;
            }
            int nLocal14 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal15 = sub_0000000140917ED0(pArg1, nLocal14);
            if (!nLocal15)
            {
                break;
            }
            nLocal4 += nLocal13 * nLocal15 >> pLocal2->aDA[nLocal5].n05;
            break;
        }
        case 3:
        {
            if (pArg1->n08 && pArg1->n08 != 1)
            {
                break;
            }
            unsigned short nLocal16 = pLocal2->aDA[nLocal5].n00;
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal16 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal16 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_4* pLocal17 = (Object_140917ED0_4*)DataTablesGetItemStatCost(nLocal1, nLocal16);
            if (!pLocal17)
            {
                break;
            }
            int nLocal18 = sub_00000001409176F0(pArg1, nLocal16 << 16, 0);
            int nLocal19 = pLocal17->n14;
            int nLocal20 = nLocal18 >> nLocal19;
            if (nLocal20 <= 0)
            {
                break;
            }
            int nLocal21 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal22 = sub_0000000140917ED0(pArg1, nLocal21);
            if (!nLocal22)
            {
                break;
            }
            int nLocal23 = nLocal20 * nLocal22 >> pLocal2->aDA[nLocal5].n05;
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal3, nLocal23, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 661);
            break;
        }
        case 4:
        {
            void* pLocal24 = pArg1->hCloth;
            if (!pLocal24)
            {
                break;
            }
            if (UnitGetType((UNIT*)pLocal24) && UnitGetType((UNIT*)pLocal24) != 1)
            {
                break;
            }
            unsigned short nLocal25 = pLocal2->aDA[nLocal5].n00;
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal25 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal25 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_5* pLocal26 = (Object_140917ED0_5*)DataTablesGetItemStatCost(nLocal1, nLocal25);
            if (!pLocal26)
            {
                break;
            }
            int nLocal27 = StatsGetCurrentStat((UNIT*)pLocal24, nLocal25, 0);
            int nLocal28 = pLocal26->n14;
            int nLocal29 = nLocal27 >> nLocal28;
            if (nLocal29 <= 0)
            {
                break;
            }
            int nLocal30 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal31 = sub_0000000140917ED0(pArg1, nLocal30);
            if (!nLocal31)
            {
                break;
            }
            nLocal4 += nLocal29 * nLocal31 >> pLocal2->aDA[nLocal5].n05;
            break;
        }
        case 5:
        {
            void* pLocal32 = pArg1->hCloth;
            if (!pLocal32)
            {
                break;
            }
            if (UnitGetType((UNIT*)pLocal32) && UnitGetType((UNIT*)pLocal32) != 1)
            {
                break;
            }
            unsigned short nLocal33 = pLocal2->aDA[nLocal5].n00;
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
            D2_ASSERT_TEXT(nLocal33 != 0xFFFF, "wOpBase != INVALID_STATMOD");
            if (nLocal33 == 0xFFFF)
            {
                break;
            }
            Object_140917ED0_6* pLocal34 = (Object_140917ED0_6*)DataTablesGetItemStatCost(nLocal1, nLocal33);
            if (!pLocal34)
            {
                break;
            }
            int nLocal35 = StatsGetCurrentStat((UNIT*)pLocal32, nLocal33, 0);
            int nLocal36 = pLocal34->n14;
            int nLocal37 = nLocal35 >> nLocal36;
            if (nLocal37 <= 0)
            {
                break;
            }
            int nLocal38 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal39 = sub_0000000140917ED0(pArg1, nLocal38);
            if (!nLocal39)
            {
                break;
            }
            int nLocal40 = nLocal37 * nLocal39 >> pLocal2->aDA[nLocal5].n05;
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal3, nLocal40, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 736);
            break;
        }
        case 6:
        {
            if (!pArg1->pA0)
            {
                break;
            }
            void* pLocal41 = UnitGetDrlgAct((UNIT*)pArg1->pA0);
            if (!pLocal41)
            {
                break;
            }
            int nLocal42 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal43 = sub_0000000140917ED0(pArg1, nLocal42);
            if (!nLocal43)
            {
                break;
            }
            int nLocal44 = 0;
            int nLocal45 = sub_0000000140A0A6C0(pLocal41, &nLocal44);
            nLocal4 += sub_0000000140B1ACA0(nLocal43, nLocal45, nLocal44, 0, 0, 0);
            break;
        }
        case 7:
        {
            if (!pArg1->pA0)
            {
                break;
            }
            void* pLocal46 = UnitGetDrlgAct((UNIT*)pArg1->pA0);
            if (!pLocal46)
            {
                break;
            }
            int nLocal47 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal48 = sub_0000000140917ED0(pArg1, nLocal47);
            if (!nLocal48)
            {
                break;
            }
            int nLocal49 = 0;
            int nLocal50 = sub_0000000140A0A6C0(pLocal46, &nLocal49);
            int nLocal51 = sub_0000000140B1ACA0(nLocal48, nLocal50, nLocal49, 0, 0, 0);
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal4, nLocal51, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 781);
            break;
        }
        case 8:
        {
            if (!pArg1->pA0)
            {
                break;
            }
            if (UnitGetType((UNIT*)pArg1->pA0))
            {
                break;
            }
            Object_140917ED0_7* pLocal52 = (Object_140917ED0_7*)sub_000000014038E4C0(nLocal1, UnitGetClassEx((UNIT*)pArg1->pA0, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 794));
            if (!pLocal52)
            {
                break;
            }
            int nLocal53 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal54 = sub_0000000140917ED0(pArg1, nLocal53);
            int nLocal55 = nLocal54 - sub_0000000140917650((Object_140917650*)pArg1, nLocal53, 0);
            if (!nLocal55)
            {
                break;
            }
            nLocal4 += nLocal55 * pLocal52->n44 << 6;
            break;
        }
        case 9:
        {
            if (!pArg1->pA0)
            {
                break;
            }
            if (UnitGetType((UNIT*)pArg1->pA0))
            {
                break;
            }
            Object_140917ED0_8* pLocal56 = (Object_140917ED0_8*)sub_000000014038E4C0(nLocal1, UnitGetClassEx((UNIT*)pArg1->pA0, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 819));
            if (!pLocal56)
            {
                break;
            }
            int nLocal57 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal58 = sub_0000000140917ED0(pArg1, nLocal57);
            int nLocal59 = nLocal58 - sub_0000000140917650((Object_140917650*)pArg1, nLocal57, 0);
            if (!nLocal59)
            {
                break;
            }
            if ((nArg2 >> 16 & 0xFFFF) == 11)
            {
                nLocal4 += nLocal59 * pLocal56->n43 << 6;
            }
            else
            {
                nLocal4 += nLocal59 * pLocal56->n42 << 6;
            }
            break;
        }
        case 11:
        {
            if (!nLocal3)
            {
                break;
            }
            if (UnitGetType((UNIT*)pArg1->pA0) && UnitGetType((UNIT*)pArg1->pA0) != 1)
            {
                break;
            }
            int nLocal60 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal61 = sub_0000000140917ED0(pArg1, nLocal60);
            if (!nLocal61)
            {
                break;
            }
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal3, nLocal61, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 857);
            break;
        }
        case 13:
        {
            if (!pArg1->pA0)
            {
                break;
            }
            void* pLocal62 = pArg1->pA0;
            if (UnitGetType((UNIT*)pLocal62) != 4)
            {
                break;
            }
            nLocal3 = STATLIST_GetUnitBaseStat((UNIT*)pArg1->pA0, nArg2 >> 16 & 0xFFFF, 0);
            if (!nLocal3)
            {
                break;
            }
            int nLocal63 = *(unsigned short*)((char*)pLocal2 + (long long)nLocal5 * 6 + 220) << 16;
            int nLocal64 = sub_0000000140917ED0(pArg1, nLocal63);
            if (!nLocal64)
            {
                break;
            }
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal3, nLocal64, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 882);
        }
        }
    }
    return nLocal4;
}
