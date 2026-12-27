// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2SeedStrc;
struct D2MonStats2Txt;
struct ROOM;
struct UNIT;
struct D2MonStats2Txt
{
    char _unk0x00[0x8];
    char nSizeX;                        // 0x08
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x00000001404ADD50
void sub_00000001404ADD50(UNIT* pArg1, short nArg2, int nArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    D2MonStats2Txt* pLocal2 = (D2MonStats2Txt*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal2)
        return;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    D2CoordStrc tLocal4;
    UNITS_GetCoords(pArg1, &tLocal4);
    for (int nLocal5 = 0; nLocal5 < 10; ++nLocal5)
    {
        int nLocal6 = tLocal4.nX + (int)sub_0000000140491090(pLocal3, 5) - 2;
        int nLocal7 = tLocal4.nY + (int)sub_0000000140491090(pLocal3, 5) - 2;
        pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal6, nLocal7);
        if (!(unsigned short)sub_0000000140A355A0(pLocal1, nLocal6, nLocal7, pLocal2->nSizeX, 0x3F11))
        {
            sub_000000014039B510(nArg2, nLocal6, nLocal7, 1, 0);
            --nArg3;
        }
        if (nArg3 <= 0)
            break;
    }
}
