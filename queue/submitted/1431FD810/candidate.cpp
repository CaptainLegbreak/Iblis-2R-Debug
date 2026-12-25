// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD810;
struct Object_1431FD810_1;
struct Object_1431FD810_2;
struct Object_1431FD810_2
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1431FD810_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
};
struct Object_1431FD810
{
    FT_MemoryRec_FT* p00;                   // 0x00
    char _unk0x08[0x8];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x47];
    unsigned char n60;                      // 0x60
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_0000000143200890(void*);   // 0x0000000143200890

// 0x00000001431FD810
int sub_00000001431FD810(Object_1431FD810* pArg1, int nArg2)
{
    FT_MemoryRec_FT* pLocal1 = pArg1->p00;
    int nLocal2 = 0;
    Object_1431FD810_1* pLocal3 = (Object_1431FD810_1*)(&pArg1->n18);
    Object_1431FD810_2* pLocal4 = (Object_1431FD810_2*)(&pArg1->n60);
    unsigned int nLocal5 = pLocal3->n38 + pLocal4->n38 + nArg2;
    unsigned int nLocal6 = pArg1->n10;
    if (nLocal5 > nLocal6)
    {
        nLocal5 = nLocal5 + 1 & 0xFFFFFFFE;
        pLocal3->p40 = ft_mem_realloc(pLocal1, 32, nLocal6, nLocal5, pLocal3->p40, &nLocal2);
        if (nLocal2 != 0)
        {
        }
        else
        {
            pArg1->n10 = nLocal5;
            sub_0000000143200890(pArg1);
        }
    }
    return nLocal2;
}
