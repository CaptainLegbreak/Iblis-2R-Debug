// iblis: std:c++17
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MONSTER = 1,
};

struct MonsterData
{
    char _unk0x00[0x40];
    int dwAiParam;                          // 0x40
};

struct UNIT;


// 0x0000000140E08170
int MonsterGetAiParam(UNIT* hMonster)
{
    if (!hMonster || UnitGetType(hMonster) != UNIT_MONSTER)
        return 0;
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return 0;
    return ptMonsterData->dwAiParam;
}
