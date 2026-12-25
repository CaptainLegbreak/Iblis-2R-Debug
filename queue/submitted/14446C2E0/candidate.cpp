// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_000000014446DBA0(int, int, int);   // 0x000000014446DBA0

// 0x000000014446C2E0
void sub_000000014446C2E0(short* pArg1, long long nArg2, int nArg3, void* pArg4, short* pArg5, short* pArg6, void* pArg7, short* pArg8, short* pArg9, short* pArg10, short* pArg11, short* pArg12)
{
    int nLocal1 = -1;
    memset(pArg8, 0, nArg2 << 1);
    memset(pArg9, 0, nArg2 << 1);
    if (nArg3 == 0)
    {
        for (int nLocal2 = 0; (long long)nLocal2 < nArg2; ++nLocal2)
        {
            int nLocal3 = pArg12[nLocal2];
            int nLocal4 = pArg1[nLocal3];
            int nLocal5 = nLocal4 >> 31;
            int nLocal6 = 0;
            int nLocal7 = (nLocal4 ^ nLocal5) - nLocal5;
            if (nLocal7 >= pArg10[(long long)(nLocal3 != 0 ? (void*)1 : nullptr)] >> 2)
            {
                nLocal7 += pArg5[(long long)(nLocal3 != 0 ? (void*)1 : nullptr)] + 1 >> 1;
                nLocal7 = sub_000000014446DBA0(nLocal7, -32768, 0x7FFF);
                nLocal6 = nLocal7 * pArg6[(long long)(nLocal3 != 0 ? (void*)1 : nullptr)] >> 15;
                pArg8[nLocal3] = (short)((nLocal6 ^ nLocal5) - nLocal5);
                pArg9[nLocal3] = (short)(pArg8[nLocal3] * pArg10[(long long)(nLocal3 != 0 ? (void*)1 : nullptr)] / 2);
            }
            if (nLocal6 != 0)
                nLocal1 = nLocal2;
        }
    }
    *pArg11 = (short)(nLocal1 + 1);
}
