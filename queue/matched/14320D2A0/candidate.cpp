// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_;
struct FT_MemoryRec_FT;

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0

// 0x000000014320D2A0
int sub_000000014320D2A0(FT_MemoryRec_* pArg1, unsigned long* pArg2, unsigned long nArg3, void** pArg4, unsigned int nArg5)
{
    void** pLocal1 = pArg4;
    if (*pArg2 < nArg5)
    {
        int nLocal2;
        *pLocal1 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 1, *pArg2 * nArg3, nArg5 * nArg3, *pLocal1, &nLocal2);
        if (nLocal2 != 0)
            return nLocal2;
        *pArg2 = nArg5;
    }
    return 0;
}
