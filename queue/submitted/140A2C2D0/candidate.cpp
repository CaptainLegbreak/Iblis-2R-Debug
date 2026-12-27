// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_0000000140A2C020(void*, void*);   // 0x0000000140A2C020
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E500(void*);   // 0x0000000140A2E500
void sub_0000000140A2E540(void*, void*);   // 0x0000000140A2E540

// 0x0000000140A2C2D0
void sub_0000000140A2C2D0(DRLG_ROOM* ptRoom1, void* ptRoom2)
{
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom1);
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoom2);
    void* pLocal1 = &ptRoom1->ptVisibleRooms;
    sub_0000000140A2E540(pLocal1, &ptRoom2);
    void* pLocal2 = sub_000000014039A110(&ptRoom1->ptVisibleRooms);
    void* pLocal3 = sub_0000000140A2E500(&ptRoom1->ptVisibleRooms);
    sub_0000000140A2C020(pLocal3, pLocal2);
}
