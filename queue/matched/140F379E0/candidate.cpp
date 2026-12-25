// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F379E0;
struct Object_140F379E0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs this caller does not show the class behind the pointer
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F379E0
int sub_0000000140F379E0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140C08760(pArg1, pArg2, 0x20726871) && !sub_0000000140C08760(pArg1, pArg2, 0x20326671))
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 16);
        if (pLocal1)
        {
            Object_140F379E0* pLocal2 = (Object_140F379E0*)(&pLocal1->n20);
            ++pLocal2->n0C;
        }
    }
    return 0;
}
