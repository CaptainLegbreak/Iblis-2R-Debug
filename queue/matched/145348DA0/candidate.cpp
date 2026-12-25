// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_000000014533D970(void*, void*);   // 0x000000014533D970
int sub_0000000145348C60(void*, int, void*, int, void*, void*);   // 0x0000000145348C60

// 0x0000000145348DA0
void sub_0000000145348DA0(long long nArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    for (int nLocal1 = 1; nLocal1 < nArg2; ++nLocal1)
    {
        long long nLocal2 = nArg1 + (long long)(nLocal1 * nArg3);
        int nLocal3 = sub_0000000145348C60((void*)nArg1, nLocal1, (void*)nLocal2, nArg3, pArg4, pArg5);
        if (nLocal3 < 0)
            nLocal3 = ~nLocal3;
        else
            ++nLocal3;
        if (nLocal3 < nLocal1)
        {
            long long nLocal4 = nArg1 + (long long)(nLocal3 * nArg3);
            sub_000000014533D970((void*)nLocal2, (void*)1);
            memcpy(pArg6, (const void*)nLocal2, nArg3);
            sub_000000014533D970((void*)nLocal4, (void*)1);
            memcpy((void*)(nLocal4 + (long long)nArg3), (const void*)nLocal4, (long long)(nLocal1 - nLocal3) * (long long)nArg3);
            sub_000000014533D970(pArg6, (void*)1);
            memcpy((void*)nLocal4, pArg6, nArg3);
        }
    }
}
