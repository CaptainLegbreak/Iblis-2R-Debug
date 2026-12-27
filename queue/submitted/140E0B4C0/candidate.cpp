// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0B4C0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E0B4C0_1
{
    char _unk0x00[0xAF];
    unsigned char nAF;                  // 0xAF
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B4C0
int sub_0000000140E0B4C0(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140E0B4C0_1* pLocal2 = (Object_140E0B4C0_1*)(&pLocal1->tState);
    if (pLocal2->nAF)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
