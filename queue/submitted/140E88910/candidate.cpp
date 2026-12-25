// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct Object_140E88910;
struct Object_140E88910_1;
struct ROOM;
struct UNIT;
struct Object_140E88910_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E88910
{
    Object_140E88910_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140BF0390(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390

// 0x0000000140E88910
int sub_0000000140E88910(unsigned char nArg1, Object_140E88910* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2->p10);
    D2CoordStrc tLocal2;
    UNITS_GetCoords(pArg2->p10, &tLocal2);
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal1);
    bool bLocal4 = sub_00000001409A5C40(pArg2->p00->n106, nLocal3);
    nLocal3 = sub_000000014090D370(pArg2->p00->n106, bLocal4);
    if (COLLISION_FindFreeSpotWithStep(UnitGetRoom(pArg2->p10), &tLocal2, 3, 0x1C09, 0))
        return sub_0000000140BF0390(pArg2->p00, pArg2->p10, pLocal1, tLocal2.nX + 5, tLocal2.nY + 5, nLocal3, nullptr, 59, 0, 0);
}
