// Quest callback: clears the status flags and cycles the status of every player in state 3.

struct D2GameStrc;
struct D2UnitStrc;

struct D2QuestDataStrc
{
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;                      // +0x1C
};

typedef int (*QUESTUNITITERATE)(D2GameStrc* pGame, D2UnitStrc* pUnit, void* pData);

void QUESTS_UnitIterate(D2QuestDataStrc* pQuest, int nIterateState, D2UnitStrc* pUnit, QUESTUNITITERATE pfIterate, bool bIterate);   // 0x0000000140DA0340
int sub_0000000140F15CB0(D2GameStrc* pGame, D2UnitStrc* pUnit, void* pData);   // 0x0000000140F15CB0

// 0x0000000140F16320
bool sub_0000000140F16320(void* pArgs, D2QuestDataStrc* pQuestData)
{
    pQuestData->nStatusFlags = 0;
    QUESTS_UnitIterate(pQuestData, 3, nullptr, sub_0000000140F15CB0, true);
    return true;
}
