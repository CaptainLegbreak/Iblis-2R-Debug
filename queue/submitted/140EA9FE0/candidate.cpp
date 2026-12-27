// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x2EC];
    void* p308;                         // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA9FE0
bool ACT2Q4_RunSeqFilter(D2QuestDataStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->pGame, pArg1->n18);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p308;
        return ((bool (*)(void*))pLocal2)(pLocal1);
    }
    return false;
}
