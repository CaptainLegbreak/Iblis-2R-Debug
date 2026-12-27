// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F37950_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F37950_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F37950
int sub_0000000140F37950(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140C08760(pArg1, pArg2, 0x20726271) && !sub_0000000140C08760(pArg1, pArg2, 0x20326671))
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 16);
        if (pLocal1)
        {
            Object_140F37950_1* pLocal2 = (Object_140F37950_1*)(&pLocal1->tState);
            ++pLocal2->n0C;
        }
    }
    return 0;
}
