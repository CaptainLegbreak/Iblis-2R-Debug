// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A39C40;
struct Object_140A39C40_1;
struct ROOM;
struct Object_140A39C40_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    void* p20;                              // 0x20
};
struct Object_140A39C40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_000000014090D900(void*);   // 0x000000014090D900
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void sub_0000000140A392D0(void*, void*, int, int);   // 0x0000000140A392D0
void sub_0000000140A394F0(void*, void*, int, int);   // 0x0000000140A394F0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A39C40
void sub_0000000140A39C40(ROOM* hRoom, Object_140A39C40_1* pArg2, void* pArg3)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return;
    Object_140A39C40* ptCol = (Object_140A39C40*)sub_000000014090D900(hRoom);
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return;
    int nLocal1 = pArg2->n08 + ptCol->n10;
    int nLocal2 = pArg2->n0C + ptCol->n14;
    sub_00000001409D1630(&nLocal1, &nLocal2);
    hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nLocal1, nLocal2);
    if (!hRoom)
        return;
    ptCol = (Object_140A39C40*)sub_000000014090D900(hRoom);
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return;
    int nLocal3 = nLocal1 - ptCol->n00;
    int nLocal4 = nLocal2 - ptCol->n04;
    sub_0000000140A394F0(ptCol, pArg2->p20, nLocal3, nLocal4);
    if (pArg3)
        sub_0000000140A392D0(ptCol, pArg3, nLocal3, nLocal4);
}
