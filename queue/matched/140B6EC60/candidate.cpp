// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_0000000140B3CC70(unsigned char, void*);   // 0x0000000140B3CC70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B7F950(unsigned char, void*);   // 0x0000000140B7F950
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B6EC60
void sub_0000000140B6EC60(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (ptRoom->eRoomType)
    {
    case 1:
        sub_0000000140B7F950(nArg1, ptRoom);
        break;
    case 2:
        sub_0000000140B3CC70(nArg1, ptRoom);
    }
    ptRoom->dwFlags |= 0x100000;
}
