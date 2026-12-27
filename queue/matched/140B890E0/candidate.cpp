// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B890E0
void sub_0000000140B890E0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 1;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 1;
    int nLocal3 = pArg2->ptDrlg->n884 != 0 ? nLocal1 - 1 : 1;
    int nLocal4 = nLocal1 / 2;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 644 : 636, -1, false);
        nLocal5 += nLocal5 == nLocal4 ? 1 : 0;
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 645 : 637, -1, false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal5, 638, -1, false);
        sub_0000000140B629A0(nArg1, pArg2, 0, nLocal5, 639, -1, false);
    }
    sub_0000000140B629A0(nArg1, pArg2, 0, 0, 641, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, 0, 640, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, 0, nLocal2, 643, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal2, 642, -1, false);
}
