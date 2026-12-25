// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct MonsterData
{
    char _unk0x00[0x40];
    int nAiState;                           // 0x40
    int nAiValue;                           // 0x44
};

int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0

// 0x0000000140E081D0
void MONSTERAI_ClearTargetOverride(UNIT* hUnit)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    MonsterData* ptMonsterData = UnitGetMonsterData(hUnit);
    if (!ptMonsterData)
        return;
    ptMonsterData->nAiValue = 0;
    ptMonsterData->nAiState = 0;
}
