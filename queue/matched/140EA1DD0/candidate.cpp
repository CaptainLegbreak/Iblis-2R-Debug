struct D2GameStrc;
struct D2QuestDataStrc;

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nQuestId);   // 0x0000000140D9F660
int sub_0000000140EA30D0(D2QuestDataStrc* pQuestData);   // 0x0000000140EA30D0

// 0x0000000140EA1DD0
int sub_0000000140EA1DD0(D2GameStrc* pGame)
{
    D2QuestDataStrc* pQuestData = QUESTS_GetQuestData(pGame, 13);
    if (pQuestData)
    {
        return sub_0000000140EA30D0(pQuestData);
    }

    return 0x133;
}
