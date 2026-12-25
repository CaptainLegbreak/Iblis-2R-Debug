// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F0FA20;
struct Object_140F0FA20
{
    char _unk0x00[0x9A];
    unsigned char n9A;                      // 0x9A
    char _unk0x9B[0x3];
    unsigned char n9E;                      // 0x9E
    char _unk0x9F[0x11];
    unsigned char nB0;                      // 0xB0
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F0FA20
int sub_0000000140F0FA20(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return 0;
    if (!pLocal1->bNotIntro)
        return 0;
    Object_140F0FA20* pLocal2 = (Object_140F0FA20*)(&pLocal1->n20);
    if (pLocal2->n9E && !pLocal2->n9A)
    {
        memcpy(pArg3, (const void*)(&pLocal2->nB0), 8);
        return 1;
    }
    return 0;
}
