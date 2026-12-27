// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140A2B640_1;
struct Object_140B5AB20_1;
struct Object_140B5AB20_3;
struct Object_140B5AB20_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_140B5AB20_3* p20;                // 0x20
};
struct Object_140B5AB20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
bool sub_0000000140A2B640(DRLG_LEVEL*, Object_140A2B640_1*);   // 0x0000000140A2B640
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A2B760(void*, void*, void*, int);   // 0x0000000140A2B760
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5AB20
int sub_0000000140B5AB20(DRLG_ROOM* pArg1, DRLG_ROOM* pArg2, int nArg3)
{
    Object_140A2B640_1* pLocal1 = (Object_140A2B640_1*)((unsigned char*)&pArg1->tCoords);
    Object_140B5AB20_1* pLocal2 = (Object_140B5AB20_1*)((unsigned char*)&pArg2->tCoords);
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n08 == pLocal2->n08, "ptRoomCoords->nSizeTileX == ptRentCoords->nSizeTileX");
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n0C == pLocal2->n0C, "ptRoomCoords->nSizeTileY == ptRentCoords->nSizeTileY");
    switch (nArg3)
    {
    case 0:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04;
        break;
    case 1:
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 2:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04;
        break;
    case 3:
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
        break;
    case 4:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 5:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 6:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
        break;
    case 7:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
    }
    if (pArg1->ptDrlgLevel->eLevelId != 107 && pArg1->ptDrlgLevel->eLevelId != 28 && !sub_0000000140A2B640(pArg1->ptDrlgLevel, pLocal1))
        return 0;
    Object_140B5AB20_3* pLocal3 = (*(Object_140B5AB20_3 **)&pArg2->p00);
    while (pLocal3)
    {
        if (!sub_0000000140A2B380(pLocal1, pLocal3->p18, 0))
            return 0;
        pLocal3 = pLocal3->p20;
    }
    return sub_0000000140A2B760(pArg1->ptDrlgLevel, pArg1, pArg2, 0);
}
