// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_14320BFE0;
struct Object_14320C110;
struct Object_14320C110
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_000000014320BFE0(Object_14320BFE0*);   // 0x000000014320BFE0
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014320C110
int sub_000000014320C110(void* pArg1, unsigned short nArg2, short nArg3, Object_14320C110* pArg4)
{
    memset(pArg4, 0, 64);
    pArg4->p00 = pArg1;
    int nLocal1;
    pArg4->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 8, 0, nArg2, 0, &nLocal1);
    if (nLocal1 || (pArg4->p18 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 8, 0, nArg2, 0, &nLocal1), nLocal1) || (pArg4->p20 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 8, 0, nArg2, 0, &nLocal1), nLocal1) || (pArg4->p28 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 1, 0, nArg2, 0, &nLocal1), nLocal1) || (pArg4->p30 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 2, 0, nArg3, 0, &nLocal1), nLocal1))
    {
        sub_000000014320BFE0((Object_14320BFE0*)pArg4);
    }
    else
    {
        pArg4->n08 = nArg2;
        pArg4->n0A = (unsigned short)nArg3;
    }
    return nLocal1;
}
