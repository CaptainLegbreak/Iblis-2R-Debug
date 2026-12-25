// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

void* sub_0000000140A36A30(void*, void*, void*, int, int, int, int);   // 0x0000000140A36A30
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140C05420
UNIT* sub_0000000140C05420(D2GameStrc* pArg1, ROOM* pArg2, D2CoordStrc* pArg3, D2CoordStrc* pArg4, unsigned char nArg5)
{
    int nLocal1 = 1;
    if (pArg1->n124 != 0)
        nLocal1 = 3;
    int nLocal2 = pArg3->nX + 2;
    int nLocal3 = pArg3->nY + 3;
    if (COLLISION_GetRoomBySubTileCoordinates(pArg2, nLocal2, nLocal3))
    {
        pArg4->nX = nLocal2;
        pArg4->nY = nLocal3;
    }
    else
    {
        pArg4->nX = pArg3->nX;
        pArg4->nY = pArg3->nY;
    }
    return (UNIT*)sub_0000000140A36A30(pArg2, pArg4, pArg3, nLocal1, 0x3E01, 0x801, nArg5);
}
