// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

typedef void (*Fn_1409ADBD0)(bool, void*);

extern Fn_1409ADBD0 g_0000000149996A20[];   // 0x0000000149996A20

// 0x00000001409ADBD0
void sub_00000001409ADBD0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3)
{
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 < 4, "bZone < NUM_DRLG_ZONES");
    if (pArg2->bZoneCurr < nArg3)
        return;
    for (int nLocal1 = 0; nLocal1 <= nArg3; ++nLocal1)
    {
        if (pArg2->an28[nLocal1])
            return;
    }
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(g_0000000149996A20[nArg3], "sgpfnRequestPromotes[bZone]");
    g_0000000149996A20[nArg3](*(bool*)&nArg1, pArg2);
}
