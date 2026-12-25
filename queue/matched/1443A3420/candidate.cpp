// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_00000001443A3830(int, int, int);   // 0x00000001443A3830

// 0x00000001443A3420
void sub_00000001443A3420(short* pArg1, int nArg2, short* pArg3, short nArg4, short* pArg5, short* pArg6, short nArg7, short* pArg8)
{
    int nLocal1 = 0x400;
    int nLocal2 = 0;
    int nLocal3 = pArg1[nLocal2];
    int nLocal4 = nLocal3 >> 31;
    int nLocal5 = (nLocal3 ^ nLocal4) - nLocal4;
    int nLocal6 = -1;
    memset(pArg5, 0, (long long)nLocal1 << 1);
    memset(pArg6, 0, (long long)nLocal1 << 1);
    if (nArg2 == 0)
    {
        int nLocal7 = sub_00000001443A3830(nLocal5 + (pArg3[(long long)(nLocal2 != 0 ? (void*)1 : nullptr)] + 1 >> 1), -32768, 0x7FFF);
        nLocal7 = nLocal7 * nArg4 >> 15;
        pArg5[nLocal2] = (short)((nLocal7 ^ nLocal4) - nLocal4);
        pArg6[nLocal2] = (short)(pArg5[nLocal2] * nArg7 / 2);
        if (nLocal7 != 0)
            nLocal6 = 0;
    }
    *pArg8 = (short)(nLocal6 + 1);
}
