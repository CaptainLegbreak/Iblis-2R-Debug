// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E9FCA0;
struct Object_140E9FCA0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x26];
    unsigned short n44;                     // 0x44
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E9FCA0
int sub_0000000140E9FCA0(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (pLocal1)
    {
        Object_140E9FCA0* pLocal2 = (Object_140E9FCA0*)(&pLocal1->n20);
        if (pLocal2->n1C || pLocal2->n1D)
            return 0;
        if (pLocal2->n44 == 2)
            return 1;
        return 0;
    }
    return 1;
}
