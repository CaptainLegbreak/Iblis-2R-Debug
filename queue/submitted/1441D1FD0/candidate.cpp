// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001441D1FD0
void sub_00000001441D1FD0(int* pArg1, unsigned int nArg2, int nArg3, int* pArg4)
{
    unsigned int nLocal1 = nArg2;
    int nLocal2;
    switch (nArg3)
    {
    case 0:
        memcpy(pArg4, (const void*)pArg1, (unsigned long long)nArg2 << 2);
        break;
    case 1:
        nLocal2 = 0;
        for (; nLocal2 < (int)nLocal1; ++nLocal2)
        {
            pArg4[nLocal2] = pArg1[nLocal2] - pArg1[nLocal2 - 1];
        }
        break;
    case 2:
        nLocal2 = 0;
        for (; nLocal2 < (int)nLocal1; ++nLocal2)
        {
            pArg4[nLocal2] = pArg1[nLocal2] - (pArg1[nLocal2 - 1] << 1) + pArg1[nLocal2 - 2];
        }
        break;
    case 3:
        nLocal2 = 0;
        for (; nLocal2 < (int)nLocal1; ++nLocal2)
        {
            pArg4[nLocal2] = pArg1[nLocal2] - ((pArg1[nLocal2 - 1] - pArg1[nLocal2 - 2]) * 2 + (pArg1[nLocal2 - 1] - pArg1[nLocal2 - 2])) - pArg1[nLocal2 - 3];
        }
        break;
    case 4:
        nLocal2 = 0;
        for (; nLocal2 < (int)nLocal1; ++nLocal2)
        {
            pArg4[nLocal2] = pArg1[nLocal2] - (pArg1[nLocal2 - 1] + pArg1[nLocal2 - 3] << 2) + (pArg1[nLocal2 - 2] * 4 + (pArg1[nLocal2 - 2] << 1)) + pArg1[nLocal2 - 4];
        }
    }
}
