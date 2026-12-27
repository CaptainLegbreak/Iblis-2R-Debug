// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA3A10_2;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct Object_140EA3A10_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA3A10
void sub_0000000140EA3A10(D2QuestDataStrc* pArg1, int nArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->pGame, 9);
    if (pLocal1)
    {
        Object_140EA3A10_2* pLocal2 = (Object_140EA3A10_2*)(&pLocal1->tState);
        pLocal2->n24 += nArg2;
    }
}
