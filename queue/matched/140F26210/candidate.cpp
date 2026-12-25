// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F26210;
struct Object_140F26210
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F26210
int sub_0000000140F26210(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 23);
    if (pLocal1)
    {
        Object_140F26210* pLocal2 = (Object_140F26210*)(&pLocal1->n20);
        return pLocal2->n13;
    }
    else
        return 0;
}
