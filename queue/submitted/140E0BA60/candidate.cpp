// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0BA60
int sub_0000000140E0BA60(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 35);
    if (!pLocal1->n31)
        return 1;
    return 0;
}
