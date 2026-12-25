// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F33BE0;
struct Object_140F33BE0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x21];
    int n24;                                // 0x24
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F33BE0
unsigned char sub_0000000140F33BE0(D2GameStrc* pArg1, int* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 17);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140F33BE0* pLocal2 = (Object_140F33BE0*)(&pLocal1->n20);
        if (pLocal2->n02)
        {
            *pArg2 = pLocal2->n24;
            return 1;
        }
    }
    return 0;
}
