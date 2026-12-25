// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143456970
int sub_0000000143456970(char* pArg1)
{
    int nLocal1 = strlen(pArg1);
    int nLocal2 = nLocal1;
    int nLocal3 = 0;
    char cLocal4 = 1;
    for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
    {
        if (pArg1[nLocal5] != 95 && pArg1[nLocal5] != 45)
        {
            if (cLocal4)
            {
                nLocal3 = 0;
                cLocal4 = 0;
            }
            ++nLocal3;
        }
        else
        {
            if (nLocal3 != 0 && nLocal3 < nLocal2)
                nLocal2 = nLocal3;
            cLocal4 = 1;
        }
    }
    return nLocal2;
}
