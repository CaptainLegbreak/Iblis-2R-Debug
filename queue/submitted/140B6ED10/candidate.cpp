// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct D2SeedStrc;

bool sub_00000001409AF010(void*);   // 0x00000001409AF010
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3C930(void*);   // 0x0000000140B3C930
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B7F480(unsigned char, void*);   // 0x0000000140B7F480
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B6ED10
void sub_0000000140B6ED10(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(!sub_00000001409AF010(&ptRoom->ptVisibleRooms), "!ptRoom->ptVisibleRooms.empty()");
    sub_0000000140A3EC10((D2SeedStrc*)(&ptRoom->tSeed), ptRoom->n08);
    switch (ptRoom->eRoomType)
    {
    case 1:
        sub_0000000140B7F480(nArg1, ptRoom);
        break;
    case 2:
        sub_0000000140B3C930(ptRoom);
    }
}
