// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F13750_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F13750_1
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F13750
void sub_0000000140F13750(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (pLocal1)
    {
        Object_140F13750_1* pLocal2 = (Object_140F13750_1*)(&pLocal1->tState);
        pLocal2->n52 = 1;
    }
}
