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

int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0
// iblis: differs its definition returns the monster data of a UNIT

// 0x0000000140E08170
int MonsterGetAiParam(UNIT* hMonster)
{
    if (!hMonster || UnitGetType(hMonster) != UNIT_MONSTER)
        return 0;
    MonsterData* ptMonsterData = UnitGetMonsterData(hMonster);
    if (!ptMonsterData)
        return 0;
    return ptMonsterData->dwAiParam;
}
