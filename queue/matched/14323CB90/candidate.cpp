// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char* g_0000000148178E00[];   // 0x0000000148178E00

// 0x000000014323CB90
int sub_000000014323CB90(char* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 74; ++nLocal1)
    {
        if (*g_0000000148178E00[nLocal1] == *pArg1)
        {
            for (; nLocal1 < 74; ++nLocal1)
            {
                if (*g_0000000148178E00[nLocal1] != *pArg1)
                    return 75;
                if (!strncmp(g_0000000148178E00[nLocal1], pArg1, (unsigned long long)pArg2))
                    return nLocal1;
            }
        }
    }
    return 75;
}
