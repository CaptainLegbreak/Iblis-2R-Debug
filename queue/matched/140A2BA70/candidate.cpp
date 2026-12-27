// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140A2C140(DRLG_ROOM*);   // 0x0000000140A2C140
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2C220(void*);   // 0x0000000140A2C220
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2C570(unsigned char, void*, unsigned char);   // 0x0000000140A2C570
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2BA70
void sub_0000000140A2BA70(unsigned char nArg1, DRLG_ROOM* pArg2)
{
    sub_0000000140A2C140(pArg2);
    if (pArg2->dwFlags & 0xFF0)
    {
        int nLocal1 = 16;
        for (unsigned char nLocal2 = 0; nLocal1 & 0xFF0; ++nLocal2)
        {
            if (pArg2->dwFlags & nLocal1 && pArg2->ptDrlgLevel->eLevelId != 133)
                sub_0000000140A2C570(nArg1, pArg2, nLocal2);
            nLocal1 <<= 1;
        }
    }
    sub_0000000140A2C220(pArg2);
}
