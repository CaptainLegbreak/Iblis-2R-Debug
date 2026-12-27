// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F0FC60_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F0FC60_1
{
    char _unk0x00[0x9B];
    unsigned char n9B;                  // 0x9B
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F0FC60
int sub_0000000140F0FC60(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140F0FC60_1* pLocal2 = (Object_140F0FC60_1*)(&pLocal1->tState);
    if (pLocal2->n9B)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
