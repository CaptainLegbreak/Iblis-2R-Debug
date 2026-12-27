// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5E340_2;
struct Object_140B5E340_4;
struct Object_140B5E340_5;
struct Object_140B5E340_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140B5E340_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140B5E340_5
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA8C0[];   // 0x0000000145CFA8C0
extern char g_0000000145CFA900[];   // 0x0000000145CFA900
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
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5E340
void DRLGMAZE_PlaceAct1Barracks(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, (DRLG*)pArg2->ptDrlg, 27);
    Object_140B5E340_2* pLocal2 = (Object_140B5E340_2*)pLocal1->p18;
    int nLocal3 = pLocal2->n08;
#line 1896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)g_0000000145CFA8C0)[nLocal3], "scpfnGetRoom[nFile]");
    DRLG_ROOM* ptRoom = (DRLG_ROOM*)((void* (*)(void*))((void*)((long long*)g_0000000145CFA8C0)[nLocal3]))(pArg2);
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_140B5E340_4* pLocal5 = (Object_140B5E340_4*)pArg2->p18;
    int nLocal6 = pLocal1->tCoords.nBackCornerTileX;
    int nLocal7 = pLocal1->tCoords.nBackCornerTileY;
    switch (nLocal3)
    {
    case 0:
    {
        ptRoom = (DRLG_ROOM*)sub_0000000140B5BAB0(ptRoom, 2, 167, nLocal3, 1);
        sub_0000000140A2B160(&ptRoom->p00, (DRLG_LEVEL*)pLocal1, 2, 0);
        nLocal6 -= pLocal5->n10 + ptRoom->tCoords.nBackCornerTileX;
        nLocal7 += pLocal1->tCoords.nSizeTileY / 2 - ptRoom->tCoords.nBackCornerTileY;
        break;
    }
    case 1:
    {
        ptRoom = (DRLG_ROOM*)sub_0000000140B5BAB0(ptRoom, 3, 167, nLocal3, 1);
        sub_0000000140A2B160(&ptRoom->p00, (DRLG_LEVEL*)pLocal1, 3, 0);
        nLocal6 = nLocal6 + (pLocal1->tCoords.nSizeTileX / 2 - ptRoom->tCoords.nBackCornerTileX) - 6;
        nLocal7 -= pLocal5->n14 + ptRoom->tCoords.nBackCornerTileY;
        break;
    }
    case 2:
    {
        ptRoom = (DRLG_ROOM*)sub_0000000140B5BAB0(ptRoom, 0, 167, nLocal3, 1);
        sub_0000000140A2B160(&ptRoom->p00, (DRLG_LEVEL*)pLocal1, 0, 0);
        nLocal6 += pLocal1->tCoords.nSizeTileX - ptRoom->tCoords.nBackCornerTileX;
        nLocal7 = nLocal7 + (pLocal1->tCoords.nSizeTileY / 2 - ptRoom->tCoords.nBackCornerTileY) + 1;
    }
    }
    if ((int)(long long)sub_0000000140490FC0(&pArg2->tSeed, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x79F))
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)(&((Object_140B5E340_5*)g_0000000145CFA900)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E340_5*)g_0000000145CFA900 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    else
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E340_5*)g_0000000145CFA900 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)(&((Object_140B5E340_5*)g_0000000145CFA900)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
    }
    ptRoom = (DRLG_ROOM*)pArg2->ptRoomFirst;
    while (ptRoom)
    {
        ptRoom->tCoords.nBackCornerTileX += nLocal6;
        ptRoom->tCoords.nBackCornerTileY += nLocal7;
        ptRoom = (DRLG_ROOM*)ptRoom->ptNext;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    sub_00000001409A7AA0((DRLG_LEVEL*)pArg2, &nLocal8, &nLocal9, &nLocal10, &nLocal11);
    pArg2->tCoords.nBackCornerTileX = nLocal8;
    pArg2->tCoords.nBackCornerTileY = nLocal9;
    pArg2->tCoords.nSizeTileX = nLocal10 - nLocal8;
    pArg2->tCoords.nSizeTileY = nLocal11 - nLocal9;
#line 1987 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B380(&pArg2->tCoords.nBackCornerTileX, &pLocal1->tCoords.nBackCornerTileX, -1), "DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptCourtyard->tCoords, -1)");
}
