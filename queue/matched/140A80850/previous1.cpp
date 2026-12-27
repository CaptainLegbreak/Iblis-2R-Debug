struct MonsterData
{
    char _unk0x00[0x2A];
    short wBossHcIdx;                       // 0x2A
};

struct UNIT;

MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0
// iblis: differs its definition returns the monster data of a UNIT

// 0x0000000140A80850
int MonsterGetBossHcIdx(UNIT* hMonster)
{
    MonsterData* ptMonsterData = UnitGetMonsterData(hMonster);
    if (!ptMonsterData)
        return -1;
    return (unsigned short)ptMonsterData->wBossHcIdx;
}
