// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2PlayerDataStrc;
struct Object_1409EA830;
struct Object_1409EA860;
struct ROOM;
struct Room;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0x1C0];
    int dwAntiCheatDestX;               // 0x1C0
    int dwAntiCheatDestY;               // 0x1C4
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409EA830(Object_1409EA830*);   // 0x00000001409EA830
int sub_00000001409EA860(Object_1409EA860*);   // 0x00000001409EA860
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140C9E810(void*);   // 0x0000000140C9E810
int sub_0000000140D78350(UNIT*);   // 0x0000000140D78350
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140ED5350
int sub_0000000140ED5350(void* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, int nArg5, void* pArg6, int nArg7, int nArg8)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg4);
    int nLocal2 = sub_0000000140E8FF90(pArg2, pArg4);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg4);
    D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pArg4);
    nArg8 += sub_0000000140D78350(pArg4) >> 1;
    if (nArg8 > 36)
        nArg8 = 36;
    if (nLocal2 <= 1 && nLocal3 == 1 && nArg5 == 0)
        return sub_0000000140ED56E0(pArg1, pArg4, pArg2, 5, 0, 0, (unsigned char)nArg8);
    if (!pArg3 || DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        int nLocal5 = UnitGetGameY(pArg4);
        int nLocal6 = UnitGetGameX(pArg4);
        ROOM* pLocal7 = UnitGetRoom(pArg4);
        int nLocal8 = sub_000000014090D6E0(pLocal7, nLocal6, nLocal5);
        int nLocal9 = UnitGetGameY(pArg2);
        int nLocal10 = UnitGetGameX(pArg2);
        ROOM* pLocal11 = UnitGetRoom(pArg2);
        int nLocal12 = sub_000000014090D6E0(pLocal11, nLocal10, nLocal9);
        int nLocal13 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal1);
        int nLocal14 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal1);
        int nLocal15 = sub_00000001409EA830((Object_1409EA830*)pLocal1);
        int nLocal16 = sub_00000001409EA860((Object_1409EA860*)pLocal1);
        bool bLocal17 = sub_0000000140C9E810(pArg4);
        int nLocal18 = 2;
        if (nLocal3 == 2 || nLocal3 == 6 || nLocal3 == 3)
            nLocal18 = 0;
        if (bLocal17 && nLocal13 != nLocal15 && nLocal14 != nLocal16)
            nLocal18 = 0;
        if (nLocal8 != nLocal12)
            nLocal18 = 1;
        if (nLocal2 > nArg8)
            nLocal18 = 1;
        if (nLocal2 > 50)
            nLocal18 = 3;
        if ((unsigned int)sub_0000000140E900A0(pArg2, pLocal4->dwAntiCheatDestX, pLocal4->dwAntiCheatDestY) < 28 && (nLocal18 == 1 && nLocal2 < 30 || nLocal18 == 2))
            nLocal18 = 4;
        if (nArg7 != 0 && nLocal18 == 2)
            return 0;
        return sub_0000000140ED56E0(pArg1, pArg4, pArg2, nLocal18, 0, 0, (unsigned char)nArg8);
    }
    if (nLocal2 > 80)
        return sub_0000000140ED56E0(pArg1, pArg4, pArg2, 3, 0, 0, (unsigned char)nArg8);
    return 0;
}
