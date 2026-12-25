// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144B0B720(unsigned short, unsigned short);   // 0x0000000144B0B720

// 0x0000000144B0B380
void* sub_0000000144B0B380(short* pArg1, long long nArg2, short* pArg3, long long nArg4, long long nArg5)
{
    long long nLocal1;
    long long nLocal2;
    if ((unsigned long long)nArg4 > nArg2)
        return (void*)-1;
    if (nArg5 == 0)
        return (void*)nArg4;
    nLocal1 = nArg4;
    for (; (unsigned long long)(nLocal1 + nArg5) <= nArg2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; (unsigned long long)nLocal2 < nArg5; ++nLocal2)
        {
            if (!sub_0000000144B0B720(pArg1[nLocal1 + nLocal2], pArg3[nLocal2]))
            {
                goto Label15;
                goto Label15;
            }
        }
        return (void*)nLocal1;
    Label15:;
    }
    return (void*)-1;
}
