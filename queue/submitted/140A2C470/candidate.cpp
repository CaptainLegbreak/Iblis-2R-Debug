// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void sub_0000000140A2C2D0(DRLG_ROOM*, void*);   // 0x0000000140A2C2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2C3D0(unsigned char, void*, void*, unsigned char);   // 0x0000000140A2C3D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2C470
int sub_0000000140A2C470(unsigned char nArg1, DRLG_ROOM* pArg2, unsigned char nArg3, DRLG_ROOM* pArg4, unsigned char nArg5, int nArg6)
{
    int nLocal1 = 1 << nArg5 + 4;
    int nLocal2 = 0;
    while (pArg4)
    {
        if (pArg4->dwFlags & nLocal1)
        {
            if (nArg6 == -1)
            {
                if (!sub_0000000140A2B380(&pArg2->tCoords, &pArg4->tCoords, 6))
                {
                    sub_0000000140A2C2D0(pArg2, pArg4);
                    nLocal2 = 1;
                }
            }
            else
            {
                sub_0000000140A2C2D0(pArg2, pArg4);
                sub_0000000140A2C3D0(nArg1, pArg2, pArg4, nArg3);
                return 1;
            }
        }
        pArg4 = pArg4->ptNext;
    }
    return nLocal2;
}
