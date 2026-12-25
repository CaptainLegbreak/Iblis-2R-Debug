// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F14490;
struct Object_140F14490
{
    char _unk0x00[0x51];
    bool b51;                               // 0x51
    char _unk0x52[0x66];
    void* pB8;                              // 0xB8
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F14490
bool sub_0000000140F14490(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (pLocal1)
    {
        Object_140F14490* pLocal2 = (Object_140F14490*)(&pLocal1->n20);
        pLocal2->pB8 = pArg3;
        return pLocal2->b51;
    }
}
