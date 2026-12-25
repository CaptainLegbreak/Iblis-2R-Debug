// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140E0D9A0;
struct Object_140E0D9A0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0D9A0
int sub_0000000140E0D9A0(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 35);
    if (pLocal1)
    {
        Object_140E0D9A0* pLocal2 = (Object_140E0D9A0*)(&pLocal1->n20);
        if (pLocal2->n48 && pLocal2->n44 == 0)
            return 1;
    }
    return 0;
}
