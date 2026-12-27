// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void sub_0000000140B51160(void*, float);   // 0x0000000140B51160
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B50960
void sub_0000000140B50960(DRLG_ROOM* pArg1, float fArg2)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT(ptRoom);
    void* pLocal2 = &ptRoom->ptVisibleRooms;
    void** pLocal3 = (void**)sub_0000000140B4C740(pLocal2);
    for (void** pLocal4 = (void**)sub_0000000140B4C960(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        sub_0000000140B51160(pLocal5, fArg2);
    }
}
