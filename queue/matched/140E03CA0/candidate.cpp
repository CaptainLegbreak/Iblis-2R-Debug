// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct MonsterData
{
    char _unk0x00[0x70];
    unsigned short wSummonerFlag;           // 0x70
};

struct UNIT;


// 0x0000000140E03CA0
void MonsterSetSummonerFlag(UNIT* hMonster, unsigned short wFlag, int bSet)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return;
    if (bSet)
        ptMonsterData->wSummonerFlag |= wFlag;
    else
        ptMonsterData->wSummonerFlag &= wFlag ^ 0xFFFF;
}
