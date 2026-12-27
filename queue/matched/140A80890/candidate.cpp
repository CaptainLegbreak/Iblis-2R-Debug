// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct MonsterData
{
    char _unk0x00[0x2A];
    short wBossHcIdx;                       // 0x2A
};

struct UNIT;


// 0x0000000140A80890
void MonsterSetBossHcIdx(UNIT* hMonster, short wBossHcIdx)
{
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hMonster));
    if (!ptMonsterData)
        return;
    ptMonsterData->wBossHcIdx = wBossHcIdx;
}
