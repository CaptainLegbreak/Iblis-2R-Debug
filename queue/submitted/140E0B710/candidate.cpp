// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0B710;
struct Object_140E0B710_1;
struct Object_140E0B710
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E0B710_1
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B710
int sub_0000000140E0B710(void* pArg1)
{
    Object_140E0B710* pLocal1 = (Object_140E0B710*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140E0B710_1* pLocal2 = (Object_140E0B710_1*)(&pLocal1->n20);
    if (!pLocal2->n84)
    {
        return 1;
    }
    return 0;
}
