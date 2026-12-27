// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct MonsterData
{
    char _unk0x00[0x1A];
    unsigned short nTypeFlag;               // 0x1A
};

struct UNIT;


// 0x0000000140A80670
void MonsterUniqueSetFlag(UNIT* hMonster, unsigned short wFlag, bool bSet)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return;
    if (bSet)
        ptMonsterData->nTypeFlag |= wFlag;
    else
        ptMonsterData->nTypeFlag &= ~wFlag;
}
