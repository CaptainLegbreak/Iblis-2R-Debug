// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_0000000140B8B560(DRLG_LEVEL*);   // 0x0000000140B8B560
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B66FA0
int sub_0000000140B66FA0(DRLG_LEVEL* pArg1, unsigned char nArg2)
{
    switch (pArg1->n1E0)
    {
    case 2:
        return nArg2 ? 0 : 1;
    case 16:
        return 2;
    case 27:
        return 3;
    case 31:
        return sub_0000000140B8B560(pArg1);
    }
    return -1;
}
