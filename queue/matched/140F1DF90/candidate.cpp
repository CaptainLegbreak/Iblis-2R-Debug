// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct ROOM;
struct UNIT;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    void* _unk0x08[1];
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BF0390(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390

// 0x0000000140F1DF90
int sub_0000000140F1DF90(void* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2;
    if (pLocal1 && (nLocal2 = DUNGEON_GetLevelIdFromRoom(pLocal1)) == 37)
    {
        D2CoordStrc tLocal3;
        UNITS_GetCoords(pArg2, &tLocal3);
        sub_0000000140BF0390(pArg1, pArg2, pLocal1, tLocal3.nX, tLocal3.nY, 1, nullptr, 59, 0, 0);
        return 1;
    }
    return 0;
}
