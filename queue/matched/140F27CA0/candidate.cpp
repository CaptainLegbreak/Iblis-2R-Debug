// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F27CA0
unsigned char sub_0000000140F27CA0(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 23);
    if (pLocal1)
        return pLocal1->n34;
    return 0;
}
