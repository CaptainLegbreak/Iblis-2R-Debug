// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CCB7C0;
struct ROOM;
struct UNIT;
struct Object_140CCB7C0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BF0390(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
void sub_0000000140C8F4B0(void*, void*, int, int);   // 0x0000000140C8F4B0

// 0x0000000140CCB7C0
void sub_0000000140CCB7C0(Object_140CCB7C0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    bool bLocal1 = DrlgGetActNum(pArg1->n106, nArg3);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2);
    bool bLocal4 = DrlgGetActNum(pArg1->n106, nLocal3);
    if (nArg3 == 0)
    {
        nArg3 = sub_000000014090D370(pArg1->n106, bLocal4);
        sub_0000000140C8F4B0(pArg1, pArg2, nArg3, nArg4);
        return;
    }
    if (bLocal1 == bLocal4)
    {
        int nLocal5 = UnitGetGameX(pArg2) - 5;
        int nLocal6 = UnitGetGameY(pArg2);
        sub_0000000140BF0390(pArg1, pArg2, pLocal2, nLocal5, nLocal6, nArg3, nullptr, 59, 0, 0);
        return;
    }
    sub_0000000140C8F4B0(pArg1, pArg2, nArg3, nArg4);
}
