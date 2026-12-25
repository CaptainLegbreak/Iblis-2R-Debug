// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E9FD20;
struct Object_140E9FD20_1;
struct Object_140E9FD20_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140E9FD20
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x16];
    Object_140E9FD20_1 t34;                 // 0x34
};
#pragma pack(pop)
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E9FD20
int sub_0000000140E9FD20(D2GameStrc* pArg1, Object_140E9FD20_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (pLocal1)
    {
        Object_140E9FD20* pLocal2 = (Object_140E9FD20*)(&pLocal1->n20);
        if (pLocal2->n1C)
        {
            *pArg2 = pLocal2->t34;
            return 1;
        }
        else if (pLocal2->n1D)
        {
            *pArg2 = pLocal2->t34;
            pArg2->n04 -= 4;
            return 1;
        }
    }
    return 0;
}
