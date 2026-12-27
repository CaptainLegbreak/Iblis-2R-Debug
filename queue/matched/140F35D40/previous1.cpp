// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C08760;
struct Object_140F35D40;
struct Object_140F35D40
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140C08760(Object_140C08760*, void*, int);   // 0x0000000140C08760
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F35D40
void sub_0000000140F35D40(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140C08760((Object_140C08760*)pArg1, pArg2, 0x20626262);
    if (pLocal1)
    {
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 15);
        Object_140F35D40* pLocal3 = (Object_140F35D40*)(&pLocal2->n20);
        pLocal3->n04 = 1;
    }
}
