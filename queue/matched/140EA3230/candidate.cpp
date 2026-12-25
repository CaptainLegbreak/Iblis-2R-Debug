// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA3230
unsigned char sub_0000000140EA3230(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 8);
    if (pLocal1)
    {
        if (!pLocal1->bNotIntro)
            return 1;
        if (pLocal1->fState == 5)
            return 1;
        return 0;
    }
    return 1;
}
