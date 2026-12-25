// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014534A760
int sub_000000014534A760(void* pArg1, void* pArg2, int nArg3, void* pArg4, int* pArg5)
{
    if (!pArg5 || *pArg5 > 0)
        return 0;
    if (!pArg1 || !pArg2 || nArg3 < 0 || nArg3 & 7 || !pArg4)
    {
        *pArg5 = 1;
        return 0;
    }
    if (nArg3 > 0 && pArg2 != pArg4)
    {
        sub_000000014533D970(pArg2, (void*)1);
        memcpy(pArg4, pArg2, nArg3);
    }
    return nArg3;
}
