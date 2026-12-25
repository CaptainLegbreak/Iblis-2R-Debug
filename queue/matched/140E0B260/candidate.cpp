// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0B260;
struct Object_140E0B260
{
    char _unk0x00[0xAE];
    unsigned char nAE;                      // 0xAE
    char _unk0xAF[0x3];
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x5];
    unsigned char nB8;                      // 0xB8
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B260
int sub_0000000140E0B260(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 33);
    if (!pLocal1)
        return 0;
    if (!pLocal1->bNotIntro)
        return 0;
    Object_140E0B260* pLocal2 = (Object_140E0B260*)(&pLocal1->n20);
    if (pLocal2->nB2 && !pLocal2->nAE)
    {
        memcpy(pArg3, (const void*)(&pLocal2->nB8), 8);
        return 1;
    }
    return 0;
}
