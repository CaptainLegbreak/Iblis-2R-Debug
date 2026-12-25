// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001436BD4E0(void*, int, void*);   // 0x00000001436BD4E0

// 0x000000014367B750
void* sub_000000014367B750(long long nArg1, unsigned long long* pArg2)
{
    unsigned long long nLocal1 = 0;
    long long nLocal2 = 0;
    if (nArg1 != 0)
    {
        nLocal1 = strlen((const char*)nArg1);
        long long nLocal3 = (long long)sub_00000001436BD4E0((void*)nArg1, 46, (void*)nLocal1);
        if (nLocal3 != 0)
        {
            nLocal2 = (long long)sub_00000001436BD4E0((void*)nArg1, 46, (void*)(nLocal3 - nArg1));
            if (nLocal2 != 0)
            {
                ++nLocal2;
                nLocal1 -= nLocal2 - nArg1;
            }
        }
    }
    if (pArg2)
        *pArg2 = nLocal1;
    return (void*)(nLocal2 != 0 ? nLocal2 : nArg1);
}
