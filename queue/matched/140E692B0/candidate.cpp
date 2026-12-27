// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct Object_140E692B0;
struct UNIT;
struct Unit;
struct Object_140E692B0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x19];
    unsigned short n2E;                     // 0x2E
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2ItemsTxt
{
    char _unk0x00[0x98];
    short n98;                              // 0x98
    char _unk0x9A[0x4];
    short an9E[1];                          // 0x9E
    char _unk0xA0[0x4];
    int anA4[1];                            // 0xA4
    char _unk0xA8[0x8];
    int nB0;                                // 0xB0
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A4A610(UNIT*, int);   // 0x0000000140A4A610
int sub_0000000140A4A6C0(void*, int);   // 0x0000000140A4A6C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BE7D00(void*);   // 0x0000000140BE7D00
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140DEEDD0(void*, unsigned char);   // 0x0000000140DEEDD0
int sub_0000000140E2A360(D2GameStrc*, UNIT*, int);   // 0x0000000140E2A360

// 0x0000000140E692B0
bool sub_0000000140E692B0(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 59);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT_TEXT(pLocal3, "ptItemStats");
    if (!pLocal3)
        return false;
    int nLocal4 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, pLocal3->nB0);
    int nLocal5 = pLocal3->n98;
    D2StatListStrc* pLocal6 = nullptr;
    int nLocal7 = 0;
    if (nLocal4 > 0)
    {
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0 && nLocal5 < DataTablesGetNumStates(pArg1->gameVersion), "nState > 0 && nState < DataTablesGetNumStates(ptGame->gameVersion)");
        if (nLocal5 <= 0 || nLocal5 >= DataTablesGetNumStates(pArg1->gameVersion))
            return false;
        pLocal6 = STATLIST_GetStatListFromUnitAndState(pArg2, nLocal5);
        if (pLocal6)
            nLocal7 = sub_0000000140916490(pLocal6) - pArg1->nFrame;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (int nLocal10 = 0; nLocal10 < 3; ++nLocal10)
    {
        int nLocal11 = pLocal3->an9E[nLocal10];
        if (nLocal11 < 0 || nLocal11 >= DataTablesGetNumStats(pArg1->gameVersion))
        {
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
            D2_ASSERT_TEXT(nLocal10 > 0, "ii > 0");
            break;
        }
        Object_140E692B0* pLocal12 = (Object_140E692B0*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal11);
        if (!pLocal12)
            continue;
        int nLocal13 = sub_0000000140AE77B0(pArg1->gameVersion, pArg2, pArg3, pLocal3->anA4[nLocal10]);
        int nLocal14;
        int nLocal15;
        int nLocal16;
        int nLocal17;
        switch (nLocal11)
        {
        case 74:
            nLocal13 <<= 8;
        case 6:
            nLocal13 = sub_0000000140A4A610((UNIT*)pArg2, nLocal13);
            nLocal17 = StatsGetCurrentStat((UNIT*)pArg2, 3, 0);
            if (nLocal17 > 0 && (nLocal15 = (unsigned int)sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal17) / 2, sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < nLocal15))
                nLocal13 <<= 1;
            break;
        case 26:
            nLocal13 <<= 8;
        case 8:
            nLocal13 = sub_0000000140A4A6C0(pArg2, nLocal13);
            nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 1, 0);
            if (nLocal16 > 0 && (nLocal14 = (unsigned int)sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal16) / 2, sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < nLocal14))
                nLocal13 <<= 1;
        }
        nLocal13 <<= pLocal12->n14;
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        D2_ASSERT_TEXT(nLocal13 > 0, "nDelta > 0");
        if (nLocal13 <= 0)
            continue;
        switch (nLocal11)
        {
        case 6:
            nLocal9 = 1;
        case 74:
            if (!UnitGetType((UNIT*)pArg2))
                nLocal13 = sub_0000000140E2A360(pArg1, (UNIT*)pArg2, nLocal13);
        }
        if (nLocal4 <= 0)
        {
            int nLocal18 = StatsGetCurrentStat((UNIT*)pArg2, nLocal11, 0);
            if (pLocal12->n2E >= 0 && pLocal12->n2E < DataTablesGetNumStats(pArg1->gameVersion))
            {
                int nLocal19 = StatsGetCurrentStat((UNIT*)pArg2, pLocal12->n2E, 0);
                if (nLocal18 + nLocal13 > nLocal19)
                    nLocal13 = nLocal19 - nLocal18;
            }
            sub_0000000140912830((UNIT*)pArg2, nLocal11, nLocal13, 0);
            nLocal8 = 1;
            continue;
        }
        int nLocal20 = pArg1->nFrame + nLocal7 + nLocal4;
        if (!pLocal6)
        {
            int nLocal21 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 184);
            int nLocal22 = UnitGetType((UNIT*)pArg2);
            pLocal6 = (D2StatListStrc*)sub_0000000140914660(2, nLocal20, nLocal22, nLocal21);
            if (!pLocal6)
                continue;
            sub_0000000140914A40((D2StatListStrc*)pLocal6, nLocal5);
            SKILLS_GetPassiveState(pArg2, nLocal5, 1);
            if (UnitGetType((UNIT*)pArg2))
            {
                EVENT_DeleteEvent(pArg1, (UNIT*)pArg2, 3, 0);
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 3, pArg1->nFrame + 1, 0, 0, 0);
            }
            sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120(pArg2, pLocal6, 1);
        }
        sub_00000001409164B0(pLocal6, nLocal20);
        int nLocal23 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal6, nLocal11, 0);
        int nLocal24 = nLocal7 * nLocal23 + nLocal13;
        if (nLocal10 == 0)
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal20, 0, 0, 0);
        int nLocal25 = nLocal7 + nLocal4;
        if (nLocal25 > 0)
            StatListSetStat(pArg1->gameVersion, pLocal6, nLocal11, nLocal24 / nLocal25, 0);
        nLocal8 = 1;
    }
    if (nLocal9 != 0 && !UnitGetType((UNIT*)pArg2))
    {
        unsigned char nLocal26 = StatsGetCurrentStat((UNIT*)pArg2, 352, 0);
        bool bLocal27 = sub_0000000140BE7D00(pArg2);
        if (sub_000000014041DF40(nLocal26 - bLocal27) > 4)
        {
            sub_0000000140DEEDD0(pArg2, bLocal27);
            STATLIST_SetUnitStat((UNIT*)pArg2, 352, bLocal27, 0);
        }
    }
    return nLocal8 != 0 ? true : false;
}
