// iblis: std:c++17
#include "D2Assert.h"
enum class GameVersion : unsigned char { Invalid = 0 };
enum { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };
struct Path; struct StatList;
struct StaticPath { char _unk0x00[0x10]; int nX; int nY; };
struct Unit { int eType; char _unk0x04[0x34]; union { Path* ptPath; StaticPath* ptStaticPath; }; };
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct Game { char _unk0x00[0x106]; GameVersion gameVersion; };
struct SkillsTxt { char _unk0x00[0xA0]; short wAuraState; char _unk0xA2[0xC0]; short wOverlay; char _unk0x164[0x2C]; unsigned int dwAuraStatCalc[6]; };
struct TDamage { char _unk0x00[0x18]; int nPhysical; int _unk0x1C; int nFire; char _unk0x24[8]; int nLightning; int nMagic; int nCold; char _unk0x38[0xE8]; int n120; int n124; int n128; };
SkillsTxt* DataTablesGetSkill(GameVersion ver, int nSkill);   // 0x000000014038E5C0
int DataTablesGetNumStates(GameVersion ver);   // 0x0000000140573F50
int DataTablesGetNumOverlays(GameVersion ver);   // 0x0000000140506D40
StatListHandle StatListGetFromState(UnitHandle hUnit, int nState);   // 0x0000000140911C30
int SkillEvaluateCalc(GameVersion ver, UnitHandle hUnit, unsigned int dwCalc, int nSkill, int nLevel);   // 0x0000000140AE7590
int StatsGetCurrentStat(UnitHandle hUnit, int nStat, unsigned short nParam);   // 0x0000000140912380
void StatsSetBaseStat(UnitHandle hUnit, int nStat, int nValue, unsigned short nParam);   // 0x0000000140912620
int UnitGetType(UnitHandle hUnit);   // 0x00000001409F3CD0
int MonsterIsPhysicalImmune(UnitHandle hUnit);   // 0x0000000140ADCFD0
int PathGetX(Path* ptPath); int PathGetY(Path* ptPath);   // 0x00000001647DA8F3
unsigned char UnitGetDirectionToCoords(UnitHandle hUnit, int nX, int nY);   // 0x00000001409FBDE0
unsigned char DirectionToOverlayDir(unsigned char nDir);   // 0x0000000140ADBB00
void UnitSetOverlay(UnitHandle hUnit, int nOverlay, int nParam);   // 0x00000001409FFC40
void StatListRemove(UnitHandle hUnit, StatListHandle hList);   // 0x00000001409160B0
void StatListFree(GameVersion ver, StatListHandle hList);   // 0x00000001409147C0
void StatesToggle(UnitHandle hUnit, int nState, int bSet);   // 0x00000001409D1BD0
void DebugTrace(const char* szFormat, ...);
// 0x0000000140391D20
inline int UnitGetX(UnitHandle hUnit)
{
#line 1333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(hUnit);
    Unit* ptUnit = hUnit;
    switch (ptUnit->eType) { case UNIT_OBJECT: case UNIT_ITEM: case UNIT_TILE: return ptUnit->ptStaticPath->nX; }
    if (ptUnit->ptPath) return PathGetX(ptUnit->ptPath);
    else return 0;
}
// 0x0000000140391DF0
inline int UnitGetY(UnitHandle hUnit)
{
#line 1338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(hUnit);
    Unit* ptUnit = hUnit;
    switch (ptUnit->eType) { case UNIT_OBJECT: case UNIT_ITEM: case UNIT_TILE: return ptUnit->ptStaticPath->nY; }
    if (ptUnit->ptPath) return PathGetY(ptUnit->ptPath);
    else return 0;
}
// 0x000000014040F460
inline int MulDivEx(int a, int b, int d, const char* szFile, int nLine)
{
#line 1365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT(d != 0);
    if (d == 0)
        return 0;
    if (a > 0x100000)
    {
        if (d > (a >> 4)) { long long a64 = a, b64 = b, d64 = d; return (int)(a64 * b64 / d64); }
        else return a / d * b;
    }
    else if (b > 0x10000)
    {
        if (d > (b >> 4)) { long long a64 = a, b64 = b, d64 = d; return (int)(a64 * b64 / d64); }
        else return b / d * a;
    }
    return a * b / d;
}
#define MulDiv(a, b, d) MulDivEx(a, b, d, __FILE__, __LINE__)
struct AbsorbEntry { int* ptValue; int bNotAlways; };
// 0x0000000140E21C20
int SkillEventEnergyShield(Game* ptGame, int eEvent, UnitHandle hUnit, UnitHandle hAttacker, void* ptData, int nSkillId, int nSkillLevel)
{
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    TDamage* ptDamage = (TDamage*)ptData;
    AbsorbEntry tEntries[] =
    {
        { &ptDamage->nPhysical, 0 }, { &ptDamage->nFire, 0 }, { &ptDamage->nLightning, 0 }, { &ptDamage->nCold, 0 },
        { &ptDamage->nMagic, 0 }, { &ptDamage->n120, 1 }, { &ptDamage->n124, 1 }, { &ptDamage->n128, 1 },
    };
    const int nEntries = sizeof(tEntries) / sizeof(tEntries[0]);
    int nSkill = nSkillId;
    int nLevel = nSkillLevel;
    SkillsTxt* ptSkill = DataTablesGetSkill(ptGame->gameVersion, nSkill);
    if (!ptSkill)
        return 0;
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    StatListHandle hList = StatListGetFromState(hUnit, ptSkill->wAuraState);
    if (!hList)
        return 0;
    int nPercent = SkillEvaluateCalc(ptGame->gameVersion, hUnit, ptSkill->dwAuraStatCalc[0], nSkill, nLevel);
    if (nPercent <= 0)
        return 0;
    int nMana = StatsGetCurrentStat(hUnit, 8, 0);
    int nRatio = SkillEvaluateCalc(ptGame->gameVersion, hUnit, ptSkill->dwAuraStatCalc[1], nSkill, nLevel);
    if (nRatio <= 0)
        nRatio = 1;
    int bAll = 1;
    if (hAttacker && (UnitGetType(hAttacker) != UNIT_MONSTER || MonsterIsPhysicalImmune(hAttacker)))
        bAll = 0;
    int nTotal = 0;
    int nTotalMana = 0;
    for (int i = 0; i < nEntries; ++i)
    {
        if (tEntries[i].bNotAlways && !bAll)
            continue;
        int* ptValue = tEntries[i].ptValue;
        if (*ptValue <= 0)
            continue;
        int nAbsorb = MulDiv(*ptValue, nPercent, 100);
        int nMax = MulDiv(nMana, 16, nRatio);
        nAbsorb = nAbsorb < nMax ? nAbsorb : nMax;
        int nCost = MulDiv(nAbsorb, nRatio, 16);
        nTotalMana += nCost;
        *ptValue -= nAbsorb;
        nTotal += nAbsorb;
        nMana -= nCost;
        nMana = nMana > 0 ? nMana : 0;
    }
    nMana = nMana > 0 ? nMana : 0;
    StatsSetBaseStat(hUnit, 8, nMana, 0);
    if (hAttacker && hUnit && nTotal > 0 && ptSkill->wOverlay >= 0 && ptSkill->wOverlay <= DataTablesGetNumOverlays(ptGame->gameVersion))
    {
        int nDir = UnitGetDirectionToCoords(hUnit, UnitGetX(hAttacker), UnitGetY(hAttacker));
        nDir = DirectionToOverlayDir((unsigned char)nDir);
        int nOverlay = ptSkill->wOverlay + nDir;
        UnitSetOverlay(hUnit, nOverlay, 0);
    }
    if (nMana <= 0)
    {
        hList = StatListGetFromState(hUnit, ptSkill->wAuraState);
        if (hList)
        {
            StatListRemove(hUnit, hList);
            StatListFree(ptGame->gameVersion, hList);
        }
        else
        {
            StatesToggle(hUnit, ptSkill->wAuraState, 0);
        }
    }
    return 1;
}
