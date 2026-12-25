// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0DA00
int sub_0000000140E0DA00(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 35);
    unsigned char* pLocal2 = &pLocal1->n20;
    if (!pLocal1->bNotIntro)
        return 0;
    if (!*pLocal2)
        return 1;
    return 0;
}
