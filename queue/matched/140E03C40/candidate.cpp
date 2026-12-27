// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct MonsterData
{
    char _unk0x00[0x70];
    unsigned short wSummonerFlag;           // 0x70
};

struct UNIT;


// 0x0000000140E03C40
int MonsterTestSummonerFlag(UNIT* hMonster, unsigned short wFlag)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return 0;
    if (ptMonsterData->wSummonerFlag & wFlag)
        return 1;
    return 0;
}
