// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143259260;
struct Object_143259260
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0

// 0x0000000143259260
int sub_0000000143259260(Object_143259260* pArg1, int nArg2, FT_MemoryRec_FT* pArg3)
{
    unsigned int nLocal1 = (unsigned int)(pArg1->n04 + 7) >> 3;
    unsigned int nLocal2 = (unsigned int)(nArg2 + 7) >> 3;
    int nLocal3 = 0;
    if (nLocal2 > nLocal1)
    {
        nLocal2 = nLocal2 + 7 & 0xFFFFFFF8;
        pArg1->p08 = ft_mem_realloc(pArg3, 1, nLocal1, nLocal2, pArg1->p08, &nLocal3);
        if (nLocal3 == 0)
            pArg1->n04 = nLocal2 << 3;
    }
    return nLocal3;
}
