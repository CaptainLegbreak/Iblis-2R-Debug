// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct Object_140F2C490
{
    char _unk0x00[0x10];
    int nHellforgeHammersInGame;            // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    Object_140F2C490 tQuest;                // 0x20
};
struct D2QuestArgStrc
{
    char _unk0x00[0x10];
    UNIT* pTarget;                          // 0x10
};

int sub_0000000140A41D30(UNIT* hItem);   // 0x0000000140A41D30

// 0x0000000140F2C490
void ACT4Q3_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg)
{
    D2QuestDataStrc* ptQuestData = pQuestData;
    Object_140F2C490* ptQuest = &ptQuestData->tQuest;
    int dwCode = sub_0000000140A41D30(pQuestArg->pTarget);
    if (dwCode == ' hfh')
        ptQuest->nHellforgeHammersInGame--;
}
