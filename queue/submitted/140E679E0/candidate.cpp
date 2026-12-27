// iblis: std:c++17
// Open Wounds: by the chance of the item's stat the target bleeds for 200 frames; less for players and bosses.
#include <cstring>
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140E6BF70(int nLevel, int* pnPerLevel);   // 0x0000000140E6BF70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0

// 0x0000000140E679E0
int SKILLITEM_EventFunc15_OpenWounds(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1)
{
    if (!hUnit || !hTarget)
        return 0;
    int nChance = sub_0000000140912590(hUnit, (nParam1 >> 16) & 0xFFFF, (unsigned short)(nParam1 & 0xFFFF));
    if (nChance <= 0)
        return 0;
    int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
    if (nRoll >= nChance)
        return 0;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = nLevel > 1 ? nLevel : 1;
    int anPerLevel[5] = { 9, 18, 27, 36, 45 };
    int nBleed = sub_0000000140E6BF70(nLevel, anPerLevel) + 40;
    if (UnitGetType(hTarget) == 0)
    {
        nBleed /= 4;
        if (nEvent == 6)
            nBleed /= 2;
    }
    else if (UnitGetType(hTarget) == 1)
    {
        if (MonsterUniqueTestFlag(hTarget, 12))
            nBleed /= 2;
    }
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hTarget;
    tCurse.nSkillId = 0;
    tCurse.nSkillLevel = 1;
    tCurse.nLength = 200;
    tCurse.nStat = 74;
    tCurse.nValue = -nBleed;
    tCurse.nState = 62;
    sub_0000000140BF07A0(&tCurse);
    return 1;
}
