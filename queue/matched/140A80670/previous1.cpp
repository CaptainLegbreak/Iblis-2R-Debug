struct MonsterData
{
    char _unk0x00[0x1A];
    unsigned short nTypeFlag;               // 0x1A
};

struct UNIT;

MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0
// iblis: differs its definition returns the monster data of a UNIT

// 0x0000000140A80670
void MonsterUniqueSetFlag(UNIT* hMonster, unsigned short wFlag, bool bSet)
{
    MonsterData* ptMonsterData = UnitGetMonsterData(hMonster);
    if (!ptMonsterData)
        return;
    if (bSet)
        ptMonsterData->nTypeFlag |= wFlag;
    else
        ptMonsterData->nTypeFlag &= ~wFlag;
}
