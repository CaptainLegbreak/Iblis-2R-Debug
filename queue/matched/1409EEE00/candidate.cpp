// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EEE00;
struct ROOM;
struct Room;
struct UNIT;
struct Object_1409EEE00
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    ROOM* p08;                              // 0x08
    ROOM* p10;                              // 0x10
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140ADBEE0(UNIT*);   // 0x0000000140ADBEE0

// 0x00000001409EEE00
int sub_00000001409EEE00(UNIT* pArg1, Object_1409EEE00* pArg2)
{
    if (UnitGetType(pArg1) != 1)
        return 1;
    if (sub_0000000140ADBEE0(pArg1))
        return 1;
    ROOM* pLocal1 = pArg2->p10;
    if (!pLocal1)
    {
        unsigned short nLocal2 = pArg2->n00;
        unsigned short nLocal3 = pArg2->n02;
        unsigned short nLocal4 = pArg2->n04;
        unsigned short nLocal5 = pArg2->n06;
        pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pArg2->p08, nLocal2 + (nLocal4 - nLocal2) / 2, nLocal3 + (nLocal5 - nLocal3) / 2);
        pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal4, nLocal5);
    }
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    return 1;
}
