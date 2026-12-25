// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct FT_MemoryRec_FT;

void* sub_00000001431FCF50(void*, int, int, int, void*, void*);   // 0x00000001431FCF50

// 0x00000001431FCEA0
void* ft_mem_realloc(FT_MemoryRec_FT* pArg1, long nArg2, long nArg3, long nArg4, void* pArg5, int* pArg6)
{
    int nLocal1 = 0;
    pArg5 = sub_00000001431FCF50(pArg1, nArg2, nArg3, nArg4, pArg5, &nLocal1);
    if (nLocal1 == 0 && nArg4 > nArg3)
        memset((void*)((long long)pArg5 + (long long)(nArg3 * nArg2)), 0, (nArg4 - nArg3) * nArg2);
    *pArg6 = nLocal1;
    return pArg5;
}
