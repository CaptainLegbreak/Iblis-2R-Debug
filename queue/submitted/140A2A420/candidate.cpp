// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B6EA90(DRLG_ROOM*, int);   // 0x0000000140B6EA90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A2A420
void sub_0000000140A2A420(void* pArg1, int nArg2, int nArg3)
{
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)pArg1;
    pLocal1->hRoom = 0;
    pLocal1->nA8 = nArg3 & 1;
    if (pLocal1->dwFlags & 0x100000)
    {
        sub_0000000140B6EA90((DRLG_ROOM*)pLocal1, !nArg2);
    }
}
