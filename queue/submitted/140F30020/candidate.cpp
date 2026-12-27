// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F30020_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F30020_1
{
    unsigned char n00;                  // 0x00
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F30020
int sub_0000000140F30020(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 18);
    if (pLocal1)
    {
        Object_140F30020_1* pLocal2 = (Object_140F30020_1*)(&pLocal1->tState);
        if (pLocal2->n00)
        {
            return 1;
        }
    }
    return 0;
}
