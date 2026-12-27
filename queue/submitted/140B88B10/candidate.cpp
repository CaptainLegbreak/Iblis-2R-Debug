// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B88B10
void sub_0000000140B88B10(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 1;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 1;
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = pArg2->ptDrlg->n884 != 0 ? 1 : nLocal1 - 1;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 613 : 605, -1, false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 614 : 606, -1, false);
        nLocal5 += nLocal5 == nLocal3 ? 1 : 0;
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal5, 607, -1, false);
        sub_0000000140B629A0(nArg1, pArg2, 0, nLocal5, 608, -1, false);
    }
    sub_0000000140B629A0(nArg1, pArg2, 0, 0, 610, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, 0, 609, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, 0, nLocal2, 612, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal2, 611, -1, false);
}
