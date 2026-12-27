// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A63B0
int sub_00000001409A63B0(unsigned char nArg1, void* pArg2, int nArg3)
{
    void* ptDrlg = pArg2;
    int nLocal2 = 0;
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
    DRLG_LEVEL* pLocal3 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, ptDrlg, nArg3);
    DRLG_ROOM* pLocal4 = pLocal3->ptRoomFirst;
    while (pLocal4)
    {
        if (!(pLocal4->dwFlags & 0x800000))
            ++nLocal2;
        pLocal4 = pLocal4->ptNext;
    }
    return nLocal2;
}
