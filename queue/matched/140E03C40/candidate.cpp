struct MonsterData
{
    char _unk0x00[0x70];
    unsigned short wSummonerFlag;           // 0x70
};

struct UNIT;

MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0
// iblis: differs its definition returns the monster data of a UNIT

// 0x0000000140E03C40
int MonsterTestSummonerFlag(UNIT* hMonster, unsigned short wFlag)
{
    MonsterData* ptMonsterData = UnitGetMonsterData(hMonster);
    if (!ptMonsterData)
        return 0;
    if (ptMonsterData->wSummonerFlag & wFlag)
        return 1;
    return 0;
}
