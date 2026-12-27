// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B71350;
struct Object_140B71350
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, DRLG_ROOM*, int, int, int, int, int);   // 0x0000000140A2A9E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A090(unsigned char, void*, unsigned char, unsigned char);   // 0x0000000140B3A090
bool sub_0000000140B71240(int);   // 0x0000000140B71240
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B71350
int sub_0000000140B71350(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg5 & 0x3F00000) >> 20);
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 < 8, "bWarpNum < LEVEL_VIS_MAX");
    bool bLocal2 = sub_0000000140B71240(nArg6);
    Object_140B71350* pLocal3 = (Object_140B71350*)sub_0000000140B3A090(nArg1, pArg2->ptDrlgLevel, nLocal1, bLocal2);
    if (!pLocal3)
        return 0;
    int nLocal4 = nArg3 - pArg2->tCoords.nBackCornerTileX;
    int nLocal5 = nArg4 - pArg2->tCoords.nBackCornerTileY;
    if (nLocal4 == pArg2->tCoords.nSizeTileX || nLocal5 == pArg2->tCoords.nSizeTileY)
        return 0;
    sub_00000001409D1630(&nLocal4, &nLocal5);
    nLocal4 += pLocal3->n48;
    nLocal5 += pLocal3->n4C;
    sub_0000000140A2A9E0(nArg1, pArg2, 5, pLocal3->n2C, 0, nLocal4, nLocal5);
    return 1;
}
