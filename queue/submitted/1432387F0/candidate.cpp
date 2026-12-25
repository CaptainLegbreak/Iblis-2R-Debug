// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001432387F0
void sub_00000001432387F0(char* pArg1, char* pArg2)
{
    int nLocal1 = strlen(pArg1);
    int nLocal2 = strlen(pArg2);
    if (nLocal1 > nLocal2)
    {
        int nLocal3 = 1;
        for (; nLocal3 <= nLocal2; ++nLocal3)
        {
            if (pArg1[nLocal1 - nLocal3] != pArg2[nLocal2 - nLocal3])
                break;
        }
        if (nLocal3 > nLocal2)
        {
            nLocal3 = nLocal1 - nLocal2 - 1;
            while (nLocal3 > 0 && (pArg1[nLocal3] == 45 || pArg1[nLocal3] == 32 || pArg1[nLocal3] == 95 || pArg1[nLocal3] == 43))
            {
                --nLocal3;
            }
            if (nLocal3 > 0)
                pArg1[nLocal3 + 1] = 0;
        }
    }
}
