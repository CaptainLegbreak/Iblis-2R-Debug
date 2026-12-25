// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

char sub_0000000145345890(char);   // 0x0000000145345890

// 0x000000014534D350
bool sub_000000014534D350(char* pArg1, int nArg2)
{
    int nLocal1 = 0;
    if (nArg2 < 0)
        nArg2 = strlen(pArg1);
    for (char* pLocal2 = pArg1; nArg2 > 0; ++pLocal2, --nArg2)
    {
        if (*pLocal2 == 45)
        {
            if (nLocal1 < 3)
                return false;
            nLocal1 = 0;
        }
        else if (sub_0000000145345890(*pLocal2) || *pLocal2 >= 48 && *pLocal2 <= 57)
        {
            ++nLocal1;
            if (nLocal1 > 8)
                return false;
        }
        else
            return false;
    }
    return nLocal1 >= 3;
}
