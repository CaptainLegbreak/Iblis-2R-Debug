// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2CoordStrc;
struct D2GameStrc;
struct Object_140E87DE0;
struct ROOM;
struct UNIT;
struct Object_140E87DE0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the class name of a placeholder constructor is not the function's name
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
// iblis: differs this caller does not show the class behind the pointer
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void sub_0000000140C78EA0(void*, int, unsigned short, unsigned short);   // 0x0000000140C78EA0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C9DF60(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140E87DE0
void sub_0000000140E87DE0(UNIT* pArg1, UNIT* pArg2, ROOM* pArg3)
{
    D2CoordStrc tLocal1;
    UNITS_GetCoords(pArg2, &tLocal1);
    if (!COLLISION_FindFreeSpotWithStep(pArg3, &tLocal1, 3, 0x1C09, 0))
        return;
    if (!sub_0000000140C9DF60(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg3, tLocal1.nX, tLocal1.nY, 0, 0))
        return;
    Object_140E87DE0 tLocal2;
    sub_000000014090B9F0(pArg3, &tLocal2);
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pArg3);
    D2ClientStrc* pLocal4 = UnitGetClient(pArg1);
    sub_0000000140C78EA0(pLocal4, nLocal3, tLocal2.n10, tLocal2.n14);
    sub_00000001409F5BD0(pArg1, 1);
}
