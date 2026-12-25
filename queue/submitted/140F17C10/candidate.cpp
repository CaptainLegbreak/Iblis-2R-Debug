// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct Object_140DA0860;
struct Object_140F17C10
{
    char _unk0x00[0x14];
    char tPlayerGUIDs[1];                   // 0x14
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    Object_140F17C10 tQuest;                // 0x20
};
struct D2QuestArgStrc
{
    char _unk0x00[0x18];
    UNIT* pPlayer;                          // 0x18
};

int UnitGetIdEx(UNIT* hUnit, char const* szFile, int nLine);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860* pPlayerGUIDs, int nUnitGUID);   // 0x0000000140DA0860

// 0x0000000140F17C10
void ACT1Q3_Callback10_PlayerLeavesGame(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg)
{
    D2QuestDataStrc* ptQuestData = pQuestData;
    Object_140F17C10* ptQuest = &ptQuestData->tQuest;
    sub_0000000140DA0860((Object_140DA0860*)ptQuest->tPlayerGUIDs, UnitGetIdEx(pQuestArg->pPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 568));
}
