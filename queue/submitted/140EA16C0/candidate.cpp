// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA16C0;
struct Object_140EA16C0
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
    unsigned short n48;                     // 0x48
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA16C0
void sub_0000000140EA16C0(D2GameStrc* pArg1, int nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (!pLocal1)
        return;
    Object_140EA16C0* pLocal2 = (Object_140EA16C0*)(&pLocal1->n20);
    if (nArg2 == 74 && !pLocal2->n48)
    {
        pLocal2->n48 = 1;
        pLocal2->n46 = 2;
    }
    if (nArg2 == 54 && !pLocal2->n46)
    {
        pLocal2->n46 = 1;
        pLocal2->n48 = 2;
    }
}
