// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A3A880;
struct Object_140A3A880_1;
struct Object_140A3A880_2;
struct ROOM;
struct Object_140A3A880_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A3A880_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A3A880
{
    int left;                               // 0x00
    int top;                                // 0x04
    int right;                              // 0x08
    int bottom;                             // 0x0C
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0

// 0x0000000140A3A880
int sub_0000000140A3A880(ROOM* hRoom, Object_140A3A880* ptRect, Object_140A3A880_2* pArg3)
{
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptRect->top <= ptRect->bottom);
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptRect->left <= ptRect->right);
    if (ptRect->top > ptRect->bottom || ptRect->left > ptRect->right)
        return 0;
    Object_140A3A880_1* ptCol = (Object_140A3A880_1*)sub_000000014090D900(hRoom);
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return 0;
    int nLocal1 = 1;
    pArg3[0].n04 = ptRect->top;
    pArg3[0].n0C = ptRect->bottom;
    pArg3[0].n00 = ptRect->left;
    pArg3[0].n08 = ptRect->right;
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(DungeonTestRoomGame(hRoom, ptRect->left, ptRect->top));
    if (ptRect->right >= ptCol->n00 + ptCol->n08)
    {
        pArg3[0].n08 = ptCol->n00 + ptCol->n08 - 1;
        pArg3[nLocal1].n00 = pArg3[0].n08 + 1;
        pArg3[nLocal1].n08 = ptRect->right;
        pArg3[nLocal1].n04 = pArg3[0].n04;
        pArg3[nLocal1].n0C = pArg3[0].n0C;
        ++nLocal1;
    }
    if (ptRect->bottom >= ptCol->n04 + ptCol->n0C)
    {
        pArg3[0].n0C = ptCol->n04 + ptCol->n0C - 1;
        pArg3[nLocal1].n00 = pArg3[0].n00;
        pArg3[nLocal1].n08 = pArg3[0].n08;
        pArg3[nLocal1].n04 = pArg3[0].n0C + 1;
        pArg3[nLocal1].n0C = ptRect->bottom;
        ++nLocal1;
    }
    return nLocal1;
}
