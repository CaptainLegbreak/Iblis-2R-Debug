// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


// 0x000000014090D850
void sub_000000014090D850(ROOM* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    ROOM* pLocal1 = pArg1;
    pLocal1->an58[(unsigned long long)(unsigned int)pLocal1->n20] = nArg2;
    pLocal1->n20 = (unsigned char)(pLocal1->n20 + 1 & 3);
}
