// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0

// 0x0000000140B3A5D0
void* sub_0000000140B3A5D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_ROOM* pLocal1 = pArg2->ptRoomFirst;
    while (pLocal1)
    {
        if (pLocal1->dwFlags & 0xFF0)
        {
            int nLocal2 = 16;
            for (unsigned char nLocal3 = 0; nLocal2 & 0xFF0; ++nLocal3)
            {
                if (pLocal1->dwFlags & nLocal2 && sub_0000000140B39FB0(nArg1, pArg2, nLocal3) != -1)
                    return pLocal1;
                nLocal2 <<= 1;
            }
        }
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}
