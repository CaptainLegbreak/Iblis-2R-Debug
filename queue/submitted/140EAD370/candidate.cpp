// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x2];
    unsigned char fState;               // 0x14
    char _unk0x15[0x2F3];
    void* p308;                         // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EAD370
bool ACT2Q6_SeqCallback(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 934);
    }
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->pGame, 10);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p308;
        return ((bool (*)(void*))pLocal2)(pLocal1);
    }
    return true;
}
