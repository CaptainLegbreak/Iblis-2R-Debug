// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B8B960;
struct Object_140B8B960
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};

int sub_0000000140B8B960(unsigned char, DRLG_LEVEL*, Object_140B8B960*, int, int, int);   // 0x0000000140B8B960
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B8BA30
void sub_0000000140B8BA30(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8B960* pLocal1 = (*(Object_140B8B960 **)&pArg2->p18);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal2 < pLocal1->nB0; ++nLocal2)
    {
        if (sub_0000000140B8B960(nArg1, pArg2, pLocal1, nLocal2, nLocal3, 909))
            break;
    }
    nLocal2 = 0;
    nLocal3 = pLocal1->nB4 - 2;
    for (; nLocal2 < pLocal1->nB0; ++nLocal2)
    {
        if (sub_0000000140B8B960(nArg1, pArg2, pLocal1, nLocal2, nLocal3, 908))
            break;
    }
    nLocal2 = 0;
    nLocal3 = 0;
    for (; nLocal3 < pLocal1->nB4; ++nLocal3)
    {
        if (sub_0000000140B8B960(nArg1, pArg2, pLocal1, nLocal2, nLocal3, 910))
            break;
    }
    nLocal2 = pLocal1->nB0 - 2;
    nLocal3 = 0;
    for (; nLocal3 < pLocal1->nB4; ++nLocal3)
    {
        if (sub_0000000140B8B960(nArg1, pArg2, pLocal1, nLocal2, nLocal3, 907))
            break;
    }
}
