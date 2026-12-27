// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct Unit;
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x1A4A8];
    int an1A61C[1];                         // 0x1A61C
    char _unk0x1A620[0x8];
    int an1A628[1];                         // 0x1A628
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E8AEB0
int sub_0000000140E8AEB0(Game* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2) == 4)
        return 0;
    int nLocal1 = nArg4;
    int nLocal2;
    switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xD6E))
    {
    case 584:
        nLocal2 = 745;
        break;
    case 585:
        nLocal2 = 746;
        break;
    case 586:
        nLocal2 = 747;
        break;
    default:
        return 0;
    }
    Object_1409F7650_1 tLocal3;
    UNITS_GetCoords((UNIT*)pArg2, &tLocal3);
    UNIT* pLocal4 = nullptr;
    nLocal2 = sub_0000000140A8D7B0(pArg1->n106, 1, nLocal2);
    ROOM* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), tLocal3.n00, tLocal3.n04);
    if (pLocal5)
        pLocal4 = (UNIT*)sub_0000000140D8B680(pArg1, pLocal5, nLocal2, tLocal3.n00, tLocal3.n04, 1, 0);
    if (!pLocal4)
    {
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 7, pArg1->n170 + 10, 0, 0, 0);
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg2) != 4)
    {
        UNITS_ChangeAnimMode(pArg2, 4);
        pArg1->an1A628[nLocal1] = 4;
    }
    pArg1->an1A61C[nLocal1] = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xD93);
    return 1;
}
