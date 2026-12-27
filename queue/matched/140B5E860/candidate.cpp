// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5E860_4;
struct Object_140B5E860_4
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA9F8[];   // 0x0000000145CFA9F8
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A68D0(unsigned char, DRLG*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7AA0(DRLG_LEVEL*, int*, int*, int*, int*);   // 0x00000001409A7AA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2B160(void*, DRLG_LEVEL*, int, int);   // 0x0000000140A2B160
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void sub_0000000140B5C1C0(DRLG_LEVEL*, int, DRLG_ROOM*);   // 0x0000000140B5C1C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5CEB0(DRLG_LEVEL*);   // 0x0000000140B5CEB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5D030(DRLG_LEVEL*);   // 0x0000000140B5D030
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5E860
void DRLGMAZE_PlaceAct4Lava(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->ptDrlg->n890 == 4)
    {
        return;
    }
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, (DRLG*)pArg2->ptDrlg, 108);
    DRLG_ROOM* pLocal2 = 0;
    pLocal2 = (DRLG_ROOM*)sub_0000000140B5D030((DRLG_LEVEL*)pArg2);
    pLocal2 = (DRLG_ROOM*)sub_0000000140B5BAB0(pLocal2, 3, 852, -1, 1);
    pLocal2 = (DRLG_ROOM*)sub_0000000140B5CEB0((DRLG_LEVEL*)pArg2);
    pLocal2 = (DRLG_ROOM*)sub_0000000140B5BAB0(pLocal2, 1, 855, -1, 1);
    pLocal2 = (DRLG_ROOM*)sub_0000000140B5BAB0(pLocal2, 1, 856, -1, 0);
    pLocal2 = (DRLG_ROOM*)sub_0000000140B5BAB0(pLocal2, 1, 856, -1, 0);
    sub_0000000140A2B160(&pLocal2->p00, (DRLG_LEVEL*)pLocal1, 1, 0);
    int nLocal3 = pLocal1->tCoords.nBackCornerTileX + pLocal2->tCoords.nSizeTileX * 2 - pLocal2->tCoords.nBackCornerTileX;
    int nLocal4 = pLocal1->tCoords.nBackCornerTileY + pLocal1->tCoords.nSizeTileY - pLocal2->tCoords.nBackCornerTileY;
    DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E860_4*)g_0000000145CFA9F8 + (unsigned int)(long long)sub_0000000140490FC0(&pArg2->tSeed, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x7E7)), 0);
    sub_0000000140B5C1C0((DRLG_LEVEL*)pArg2, 836, (DRLG_ROOM*)pLocal2);
    pLocal2 = (DRLG_ROOM*)pArg2->ptRoomFirst;
    while (pLocal2)
    {
        pLocal2->tCoords.nBackCornerTileX += nLocal3;
        pLocal2->tCoords.nBackCornerTileY += nLocal4;
        pLocal2 = (DRLG_ROOM*)pLocal2->ptNext;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    sub_00000001409A7AA0((DRLG_LEVEL*)pArg2, &nLocal5, &nLocal6, &nLocal7, &nLocal8);
    pArg2->tCoords.nBackCornerTileX = nLocal5;
    pArg2->tCoords.nBackCornerTileY = nLocal6;
    pArg2->tCoords.nSizeTileX = nLocal7 - nLocal5;
    pArg2->tCoords.nSizeTileY = nLocal8 - nLocal6;
#line 2052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B380(&pArg2->tCoords.nBackCornerTileX, &pLocal1->tCoords.nBackCornerTileX, -1), "DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptDiabLevel->tCoords, -1)");
}
