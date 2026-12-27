// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140D9F480_1;
struct ROOM;
struct UNIT;
struct Object_140D9F480_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D9F480
void* sub_0000000140D9F480(D2GameStrc* pArg1, UNIT* pArg2, Object_140D9F480_1* pArg3, int nArg4, int nArg5)
{
    nArg5 = sub_0000000140A8D7B0(pArg1->gameVersion, nArg4, nArg5);
    int nLocal1 = pArg3->n04;
    int nLocal2 = pArg3->n00;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal2, nLocal1);
    if (pLocal4)
        return sub_0000000140D8B680(pArg1, pLocal4, nArg5, pArg3->n00, pArg3->n04, 1, 0);
    return nullptr;
}
