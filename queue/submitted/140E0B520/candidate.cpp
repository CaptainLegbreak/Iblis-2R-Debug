// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CoordStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0B520;
struct UNIT;
struct Object_140E0B520
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x29];
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0x12];
    unsigned char nC4;                      // 0xC4
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B520
int sub_0000000140E0B520(D2GameStrc* pArg1, UNIT* pArg2, D2CoordStrc* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 33);
    if (!pLocal1)
        return 0;
    Object_140E0B520* pLocal2 = (Object_140E0B520*)(&pLocal1->n20);
    if (pLocal2->n84 == 0)
        return 0;
    if (!pLocal2->nB1)
    {
        UNITS_GetCoords(pArg2, pArg3);
        return 1;
    }
    else
    {
        memcpy(pArg3, (const void*)(&pLocal2->nC4), 8);
        return 1;
    }
    return 0;
}
