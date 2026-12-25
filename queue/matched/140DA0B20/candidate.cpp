// The 1.14d version in Iblis-Codex: same name.
struct UNIT;
struct Object_140DA0860;
struct sub_0000000140DA0910_Object;
struct D2QuestDataStrc
{
    char _unk0x00[0x1E8];
    char tPlayerGUIDs[1];                   // 0x1E8
};
struct D2QuestArgStrc
{
    char _unk0x00[0x18];
    UNIT* pPlayer;                          // 0x18
};

int UnitGetIdEx(UNIT* hUnit, char const* szFile, int nLine);   // 0x00000001409F3D30
int sub_0000000140DA0860(Object_140DA0860* pPlayerGUIDs, int nUnitGUID);   // 0x0000000140DA0860
int sub_0000000140DA0910(sub_0000000140DA0910_Object* pPlayerGUIDs);   // 0x0000000140DA0910
// iblis: differs this caller tests eax as it comes back, so the count is returned as an int

// 0x0000000140DA0B20
void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc* pQuest, D2QuestArgStrc* pQuestArg)
{
    if (sub_0000000140DA0910((sub_0000000140DA0910_Object*)pQuest->tPlayerGUIDs) > 0)
        sub_0000000140DA0860((Object_140DA0860*)pQuest->tPlayerGUIDs, UnitGetIdEx(pQuestArg->pPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xBA9));
}
