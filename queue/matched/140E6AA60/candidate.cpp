// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2ItemsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct Object_140E6AA60;
struct UNIT;
struct Unit;
struct Object_140E6AA60
{
    short n00;                              // 0x00
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct D2ItemsTxt
{
    char _unk0x00[0x98];
    short wSpellState;                  // 0x98
    char _unk0x9A[0x4];
    unsigned char n9E;                      // 0x9E
    char _unk0x9F[0x5];
    int anA4[1];                            // 0xA4
    char _unk0xA8[0x8];
    int dwSpellLenCalc;                 // 0xB0
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E6AA60
bool sub_0000000140E6AA60(Game* game, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 541);
    unsigned char nLocal2 = game->gameVersion;
    D2ItemsTxt* itemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats, "itemStats"))
        return false;
    short spellState = itemStats->wSpellState;
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(spellState > 0 && spellState < DataTablesGetNumStates(game->gameVersion), "spellState > 0 && spellState < DataTablesGetNumStates(game->gameVersion)"))
        return false;
    int frameLength = sub_0000000140AE77B0(game->gameVersion, pArg2, pArg3, itemStats->dwSpellLenCalc);
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(frameLength > 0, "frameLength > 0"))
        return false;
    int nLocal3 = 0;
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState(pArg2, spellState);
    if (pLocal4)
        nLocal3 = sub_0000000140916490(pLocal4) - game->n170;
    else
    {
        int nLocal5 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 555);
        int nLocal6 = UnitGetType((UNIT*)pArg2);
        pLocal4 = (D2StatListStrc*)sub_0000000140914660(2, 0, nLocal6, nLocal5);
        if (pLocal4)
        {
            sub_0000000140914A40((D2StatListStrc*)pLocal4, spellState);
            SKILLS_GetPassiveState(pArg2, spellState, 1);
            sub_0000000140915950((Object_140915950*)pLocal4, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120(pArg2, pLocal4, 1);
        }
        else
            return false;
    }
    sub_0000000140BF7DC0((UNIT*)pArg2, spellState, 0);
    sub_00000001409164B0(pLocal4, game->n170 + nLocal3 + frameLength);
    EVENT_SetEvent(game, (Unit*)pArg2, 12, game->n170 + nLocal3 + frameLength, 0, 0, 0);
    Object_140E6AA60* pLocal7 = (Object_140E6AA60*)(&itemStats->n9E);
    Object_140E6AA60* pLocal8 = pLocal7;
    for (Object_140E6AA60* pLocal9 = pLocal7 + 3; pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140E6AA60* pLocal10 = pLocal8;
        if (pLocal10->n00 < 0)
            continue;
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        if (!BC_VERIFIED(DataTablesGetItemStatCost(game->gameVersion, pLocal10->n00), "DataTablesGetStatsDesc(game->gameVersion, stat)"))
            continue;
        int nLocal11 = sub_0000000140AE77B0(game->gameVersion, pArg2, pArg3, itemStats->anA4[(long long)pLocal10 - (long long)(&itemStats->n9E) >> 1]);
        if (nLocal11 != 0)
        {
            StatListSetStat(game->gameVersion, pLocal4, pLocal10->n00, nLocal11, 0);
            if (pLocal10->n00 == 28 && nLocal11 > 0)
            {
                int nLocal12 = StatsGetCurrentStat((UNIT*)pArg2, 11, 0);
                if (StatsGetCurrentStat((UNIT*)pArg2, 10, 0) < nLocal12)
                    STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal12 + 256, 0);
            }
        }
    }
    return true;
}
