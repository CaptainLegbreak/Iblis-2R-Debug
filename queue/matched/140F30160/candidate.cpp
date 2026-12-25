// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F30160;
struct Object_140F30160_1;
struct Object_140F30160_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140F30160
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x9];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F30160
int sub_0000000140F30160(D2GameStrc* pArg1, Object_140F30160_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 17);
    if (pLocal1)
    {
        Object_140F30160* pLocal2 = (Object_140F30160*)(&pLocal1->n20);
        if (pLocal2->n06)
        {
            pArg2->n00 = pLocal2->n10;
            pArg2->n04 = pLocal2->n14;
            return 1;
        }
    }
    return 0;
}
