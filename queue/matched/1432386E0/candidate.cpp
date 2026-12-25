// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001432386E0
void sub_00000001432386E0(char* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = (int)strlen(pArg1) + 1;
    unsigned char nLocal3 = 1;
    while (nLocal3)
    {
        if (nLocal2 >= 7 && pArg1[6] == 43)
        {
            nLocal1 = 0;
            for (; nLocal1 < 6; ++nLocal1)
            {
                if (pArg1[nLocal1] < 65 || pArg1[nLocal1] > 90)
                    nLocal3 = 0;
            }
            if (nLocal3)
            {
                nLocal1 = 7;
                for (; nLocal1 < nLocal2; ++nLocal1)
                {
                    pArg1[nLocal1 - 7] = pArg1[nLocal1];
                }
                nLocal2 -= 7;
            }
        }
        else
            nLocal3 = 0;
    }
}
