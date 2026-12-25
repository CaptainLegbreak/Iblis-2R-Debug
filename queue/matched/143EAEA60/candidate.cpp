// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_0000000143EBA160(void*, void*, int, int, int, int);   // 0x0000000143EBA160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EAEA60
int sub_0000000143EAEA60(void** ptTileLibrary, int nArg2, int nArg3, int nArg4, void** pArg5, int nArg6)
{
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(ptTileLibrary);
    int nLocal1 = nArg6;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (int nLocal4 = 0; nLocal4 < 32; ++nLocal4)
    {
        if (ptTileLibrary[nLocal4])
        {
            nLocal2 = sub_0000000143EBA160(ptTileLibrary[nLocal4], &pArg5[nLocal3], nLocal1, nArg2, nArg3, nArg4);
            nLocal1 -= nLocal2;
            nLocal3 += nLocal2;
            if (nLocal1 == 0)
                return nArg6;
        }
        else
            break;
    }
    return nArg6 - nLocal1;
}
