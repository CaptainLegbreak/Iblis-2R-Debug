// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct MonsterData
{
    char _unk0x00[0x1A];
    unsigned short nTypeFlag;               // 0x1A
};

struct UNIT;


// 0x0000000140A80620
bool MonsterUniqueTestFlag(UNIT* hMonster, unsigned short wFlag)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return false;
    if (ptMonsterData->nTypeFlag & wFlag)
        return true;
    return false;
}
