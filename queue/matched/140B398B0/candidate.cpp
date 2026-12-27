// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B398B0;
struct Object_140B398B0
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, DRLG_LEVEL*);   // 0x00000001409A6E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
void* sub_0000000140B3A0E0(unsigned char, DRLG_ROOM*);   // 0x0000000140B3A0E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A1A0(unsigned char, void*, int, void*, void*);   // 0x0000000140B3A1A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A490(unsigned char, void*, void*, void*);   // 0x0000000140B3A490
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A5D0(unsigned char, DRLG_LEVEL*);   // 0x0000000140B3A5D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A690(void*, int, int);   // 0x0000000140B3A690
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B3A720(DRLG_LEVEL*);   // 0x0000000140B3A720
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B398B0
void* sub_0000000140B398B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    void* ptDrlg = pArg2;
    DRLG_LEVEL* pLocal2 = nullptr;
    Object_140B398B0* pLocal3 = (Object_140B398B0*)sub_00000001409AF830(nArg1, nArg3);
    DRLG_ROOM* ptRoom = nullptr;
#line 393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlg);
    *pArg5 = -1;
    *pArg6 = -1;
    pLocal2 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, ptDrlg, nArg3);
    if (!pLocal2->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal2);
    if (pLocal3->n90 != 0)
    {
        if (nArg4 == 13)
            ptRoom = (DRLG_ROOM*)sub_0000000140B3A490(nArg1, pLocal2, pArg5, pArg6);
        else
            ptRoom = (DRLG_ROOM*)sub_0000000140B3A1A0(nArg1, pLocal2, nArg4, pArg5, pArg6);
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT(ptRoom);
        return sub_0000000140B3A0E0(nArg1, ptRoom);
    }
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A490(nArg1, pLocal2, pArg5, pArg6);
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A5D0(nArg1, (DRLG_LEVEL*)pLocal2);
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A690(pLocal2, 0, 0);
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A720((DRLG_LEVEL*)pLocal2);
    if (ptRoom)
    {
        if (*pArg5 == -1 || *pArg6 == -1)
        {
            *pArg5 = ptRoom->tCoords.nSizeTileX / 2 + ptRoom->tCoords.nBackCornerTileX;
            *pArg6 = ptRoom->tCoords.nSizeTileY / 2 + ptRoom->tCoords.nBackCornerTileY;
        }
        return sub_0000000140B3A0E0(nArg1, ptRoom);
    }
    return nullptr;
}
