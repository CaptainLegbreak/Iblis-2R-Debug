// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F34360
unsigned char sub_0000000140F34360(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 17);
    if (pLocal1)
        return pLocal1->n24;
    return 0;
}
