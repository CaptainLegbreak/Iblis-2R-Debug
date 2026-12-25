// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_00000001443A3830(int, int, int);   // 0x00000001443A3830

// 0x00000001443A32B0
void sub_00000001443A32B0(short* pArg1, int nArg2, int nArg3, short* pArg4, short nArg5, short* pArg6, short* pArg7, short nArg8, short* pArg9)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1[nLocal1];
    int nLocal3 = nLocal2 >> 31;
    int nLocal4 = (nLocal2 ^ nLocal3) - nLocal3;
    int nLocal5 = -1;
    memset(pArg6, 0, (long long)nArg2 << 1);
    memset(pArg7, 0, (long long)nArg2 << 1);
    if (nArg3 == 0)
    {
        int nLocal6 = sub_00000001443A3830(nLocal4 + pArg4[(long long)(nLocal1 != 0 ? (void*)1 : nullptr)], -32768, 0x7FFF);
        nLocal6 = nLocal6 * nArg5 >> 16;
        pArg6[nLocal1] = (short)((nLocal6 ^ nLocal3) - nLocal3);
        pArg7[nLocal1] = (short)(pArg6[nLocal1] * nArg8);
        if (nLocal6 != 0)
            nLocal5 = 0;
    }
    *pArg9 = (short)(nLocal5 + 1);
}
