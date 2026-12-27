// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143203840;
struct Object_143203840_1;
struct Object_143203840
{
    long long _unk0x00[5];
};
struct Object_143203840_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
int sub_0000000143203A10(void*, void*);   // 0x0000000143203A10

extern Object_143203840 g_0000000148176540;   // 0x0000000148176540
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143203840
int sub_0000000143203840(void* pArg1, unsigned int nArg2, int nArg3, Object_143203840_1* pArg4)
{
    if (!pArg4 || !pArg1)
    {
        return 6;
    }
    *(Object_143203840*)pArg4 = g_0000000148176540;
    if (nArg3 < 0 || (unsigned int)nArg3 > nArg2)
    {
        return 6;
    }
    if (nArg2 > 0x7FFF)
    {
        return 10;
    }
    int nLocal1;
    pArg4->p08 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 8, 0, nArg2, 0, &nLocal1);
    if (nLocal1 || (pArg4->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 1, 0, nArg2, 0, &nLocal1), nLocal1) || (pArg4->p18 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 2, 0, nArg3, 0, &nLocal1), nLocal1))
    {
    }
    else
    {
        pArg4->n02 = *(unsigned short*)&nArg2;
        pArg4->n00 = *(unsigned short*)&nArg3;
        pArg4->n20 |= 1;
        return 0;
    }
    pArg4->n20 |= 1;
    sub_0000000143203A10(pArg1, pArg4);
    return nLocal1;
}
