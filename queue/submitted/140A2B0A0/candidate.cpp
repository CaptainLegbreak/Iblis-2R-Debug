// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

void sub_0000000140A2BC60(void*, void*);   // 0x0000000140A2BC60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2B0A0
void sub_0000000140A2B0A0(void* ptRoomA, void* ptRoomB)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    sub_0000000140A2BC60(ptRoomA, ptRoomB);
    sub_0000000140A2BC60(ptRoomB, ptRoomA);
}
