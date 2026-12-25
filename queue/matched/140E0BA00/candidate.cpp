// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140E0BA00;
struct Object_140E0BA00
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0BA00
int sub_0000000140E0BA00(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 35);
    Object_140E0BA00* pLocal2;
    if (pLocal1 && (pLocal2 = (Object_140E0BA00*)(&pLocal1->n20))->n11)
        return 1;
    return 0;
}
