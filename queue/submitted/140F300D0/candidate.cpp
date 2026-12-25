// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F300D0;
struct Object_140F300D0_1;
struct Object_140F300D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140F300D0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F300D0
int sub_0000000140F300D0(D2GameStrc* pArg1, Object_140F300D0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 14);
    if (pLocal1)
    {
        Object_140F300D0* pLocal2 = (Object_140F300D0*)(&pLocal1->n20);
        if (pLocal2->n02 == 1 && pLocal2->n03)
        {
            pArg2->n00 = pLocal2->n04;
            pArg2->n04 = pLocal2->n08;
            return 1;
        }
    }
    return 0;
}
