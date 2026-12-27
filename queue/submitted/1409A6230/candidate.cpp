// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_1409A6230;
struct Object_1409A6230
{
    char _unk0x00[0x888];
    DRLG_LEVEL* p888;               // 0x888
};

void sub_00000001409A7D30(unsigned char, void*, int);   // 0x00000001409A7D30
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A8240(unsigned char, void*);   // 0x00000001409A8240
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A6230
void sub_00000001409A6230(unsigned char nArg1, Object_1409A6230* pArg2)
{
    Object_1409A6230* pLocal1 = pArg2;
    DRLG_LEVEL* pLocal2 = nullptr;
    pLocal2 = pLocal1->p888;
    for (; pLocal2; pLocal2 = pLocal2->ptNext)
    {
        if (pLocal2->n0C != 0 || !pLocal2->ptRoomFirst)
            continue;
        if (pLocal2->n1FC != 0)
        {
            --pLocal2->n1FC;
            continue;
        }
        if (sub_00000001409A8240(nArg1, pLocal2))
            sub_00000001409A7D30(nArg1, pLocal2, 1);
        else
            pLocal2->n1FC = 10;
    }
}
