// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143236820;
struct Object_143236820
{
    char _unk0x00[0x8];
    unsigned short* p08;                    // 0x08
    short* p10;                             // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0

// 0x0000000143236820
int sub_0000000143236820(Object_143236820* pArg1, unsigned int nArg2, FT_MemoryRec_FT* pArg3)
{
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    if (pArg1->n18 > 0)
    {
    }
    else
    {
        for (unsigned int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
        {
            if (pArg1->p08[(unsigned long long)nLocal3] > nLocal2)
                nLocal2 = pArg1->p08[(unsigned long long)nLocal3];
        }
        pArg1->p10 = (short*)ft_mem_realloc(pArg3, 2, 0, nLocal2 + 1, nullptr, &nLocal1);
        if (nLocal1 != 0)
        {
        }
        else
        {
            for (int nLocal4 = nArg2 - 1; nLocal4 >= 0; --nLocal4)
            {
                pArg1->p10[(unsigned long long)(unsigned int)pArg1->p08[nLocal4]] = (short)nLocal4;
            }
            pArg1->n18 = nLocal2;
            pArg1->n1C = nArg2;
        }
    }
    return nLocal1;
}
