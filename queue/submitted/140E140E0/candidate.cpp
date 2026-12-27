// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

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
    char _unk0x15[0x3];
    int n18;                            // 0x18
    char _unk0x1C[0x2EC];
    void* p308;                         // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(D2QuestDataStrc*, int, void*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E140E0
bool sub_0000000140E140E0(D2QuestDataStrc* pArg1)
{
    if (pArg1->fState >= 4 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->pGame, pArg1->n18);
        if (pLocal1)
        {
            return ((bool (*)(void*))pLocal1->p308)(pLocal1);
        }
        return false;
    }
    else
    {
        if (!pArg1->fState)
        {
            QUESTS_StateDebug((D2QuestDataStrc*)pArg1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 241);
        }
        return true;
    }
}
