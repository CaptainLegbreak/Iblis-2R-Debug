// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F337A0;
struct Object_140F337A0_1;
struct Object_140F337A0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_140F337A0
{
    Object_140F337A0_1* p00;                // 0x00
    void* _unk0x08[1];
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F337A0
bool sub_0000000140F337A0(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 19);
    if (pLocal1)
    {
        Object_140F337A0 tLocal2;
        return !(tLocal2.p00 = (Object_140F337A0_1*)(&pLocal1->n20))->n0C;
    }
    return true;
}
