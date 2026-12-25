// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0C5E0;
struct Object_140E0C5E0
{
    char _unk0x00[0x114];
    int an114[1];                           // 0x114
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140E10680(void*, void*);   // 0x0000000140E10680
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E0C5E0
int sub_0000000140E0C5E0(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 32);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140E0C5E0* pLocal2 = (Object_140E0C5E0*)(&pLocal1->n20);
        int nLocal3 = sub_0000000140E10680(pLocal1, pArg2);
        if (nLocal3 >= 0 && pLocal2->an114[nLocal3] != 0)
            return 1;
    }
    return 0;
}
