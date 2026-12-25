// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CoordStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F0FCC0;
struct UNIT;
struct Object_140F0FCC0
{
    char _unk0x00[0x9D];
    unsigned char n9D;                      // 0x9D
    char _unk0x9E[0x6];
    unsigned char nA4;                      // 0xA4
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F0FCC0
int sub_0000000140F0FCC0(D2GameStrc* pArg1, UNIT* pArg2, D2CoordStrc* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return 0;
    Object_140F0FCC0* pLocal2 = (Object_140F0FCC0*)(&pLocal1->n20);
    if (!pLocal2->n9D)
    {
        UNITS_GetCoords(pArg2, pArg3);
        return 1;
    }
    else
    {
        memcpy(pArg3, (const void*)(&pLocal2->nA4), 8);
        return 1;
    }
    return 0;
}
