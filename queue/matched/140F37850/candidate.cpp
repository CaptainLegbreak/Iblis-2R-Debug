// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F37850;
struct Object_140F37850
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F37850
int sub_0000000140F37850(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 16);
    if (pLocal1)
    {
        if (!pLocal1->bNotIntro)
            return 0;
        Object_140F37850* pLocal2 = (Object_140F37850*)(&pLocal1->n20);
        if (pLocal2->n08 != 2)
            return 1;
        return 0;
    }
    return 0;
}
