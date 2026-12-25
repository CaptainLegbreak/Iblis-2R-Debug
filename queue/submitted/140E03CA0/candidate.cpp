struct MonsterData
{
    char _unk0x00[0x70];
    unsigned short wSummonerFlag;           // 0x70
};

struct UNIT;

MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0
// iblis: differs its definition returns the monster data of a UNIT

// 0x0000000140E03CA0
void MonsterSetSummonerFlag(UNIT* hMonster, unsigned short wFlag, int bSet)
{
    MonsterData* ptMonsterData = UnitGetMonsterData(hMonster);
    if (!ptMonsterData)
        return;
    if (bSet)
        ptMonsterData->wSummonerFlag |= wFlag;
    else
        ptMonsterData->wSummonerFlag &= wFlag ^ 0xFFFF;
}
