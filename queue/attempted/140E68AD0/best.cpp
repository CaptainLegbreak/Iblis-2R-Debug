// iblis: std:c++17
#include "D2Assert.h"
enum class GameVersion : unsigned char { Invalid = 0 };
struct Unit; struct SkillsTxt;
typedef Unit* UnitHandle;
struct Seed { unsigned int nLow, nHigh; };
struct Game { char _unk0x00[0x106]; GameVersion ver; };
typedef Game* GameHandle;
struct TDataTables { char _unk0x00[0x14D0]; int nSkillShift, nSkillMask; };
struct TDamage { unsigned int dwHitFlags; unsigned short wResultFlags; };
int StatsGetCurrentStat(UnitHandle hUnit, int nStat, unsigned short nParam);   // 0x0000000140912590
TDataTables* DataTablesGet(GameVersion ver);   // 0x0000000140924590
Seed* UnitGetSeed(UnitHandle hUnit);   // 0x00000001409F4D40
SkillsTxt* DataTablesGetSkill(GameVersion ver, int nSkill);   // 0x000000014038E5C0
void UnitSetFlagEx(UnitHandle hUnit, unsigned int dwFlag, int bSet);   // 0x00000001409F3AA0
int UnitGetX(UnitHandle hUnit);   // 0x00000001409F5770
int UnitGetY(UnitHandle hUnit);   // 0x00000001409F57A0
void SkillCastAtPos(UnitHandle hUnit, int nSkill, int nLevel, int nX, int nY, int nFlags);   // 0x0000000140E786F0
void SkillCastAtUnit(UnitHandle hUnit, int nSkill, int nLevel, UnitHandle hTarget, int nFlags);   // 0x0000000140E78560
void LogRoll(GameHandle hGame, UnitHandle hUnit, UnitHandle hTarget, const char* szEvent, int nRoll, const char* szOp, int nChance, bool bSuccess);   // 0x0000000140BC6210
// 0x0000000128793563
inline unsigned int SeedRoll(Seed* ptSeed)
{
    unsigned long long n = 0x6AC690C5ull * ptSeed->nLow + ptSeed->nHigh;
    ptSeed->nLow = (unsigned int)n;
    ptSeed->nHigh = (unsigned int)(n >> 32);
    return (unsigned int)n;
}
// 0x0000000140491100
// 0x0000000128793563
inline int SeedRand(Seed* ptSeed, int nMax) { return SeedRoll(ptSeed) % (unsigned int)nMax; }
// 0x0000000140E68AD0
int SkillEventOnGetHit(GameHandle hGame, int eEvent, UnitHandle hUnit, UnitHandle hTarget, void* pData, int nSkillId, int nSkillLevel)
{
    if (!hUnit)
        return 0;
    int nChance = StatsGetCurrentStat(hUnit, ((unsigned int)nSkillId >> 16) & 0xFFFF, (unsigned short)(nSkillId & 0xFFFF));
    if (nChance <= 0)
        return 0;
    TDataTables* ptTables = DataTablesGet(hGame->ver);
    int nParam = (unsigned short)(nSkillId & 0xFFFF);
    int nSkill = nParam >> ptTables->nSkillShift;
    int nLevel = nParam & ptTables->nSkillMask;
#line 2088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    TDamage* ptDamage = (TDamage*)pData;
    if (!(ptDamage->wResultFlags & 4))
        return 0;
    int nRoll = SeedRand(UnitGetSeed(hUnit), 100);
    bool bFailed = nRoll >= nChance ? true : false;
    LogRoll(hGame, hUnit, hTarget, "OnGetHit", nRoll, "<", nChance, !bFailed);
    if (bFailed)
        return 0;
    SkillsTxt* ptSkill = DataTablesGetSkill(hGame->ver, nSkill);
    if (!ptSkill)
        return 0;
    UnitSetFlagEx(hUnit, 0x10000000, 1);
    if (!hTarget)
    {
        int nY = UnitGetY(hUnit);
        int nX = UnitGetX(hUnit);
        SkillCastAtPos(hUnit, nSkill, nLevel, nX, nY, 0);
    }
    else
    {
        SkillCastAtUnit(hUnit, nSkill, nLevel, hTarget, 0);
    }
    UnitSetFlagEx(hUnit, 0x10000000, 0);
    return 1;
}
