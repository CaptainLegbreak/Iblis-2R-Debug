// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143264910;
struct Object_143264910_1;
struct Object_143264910
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    void* p10;                          // 0x10
};
struct Object_143264910_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0

// 0x0000000143264910
void* sub_0000000143264910(Object_143264910* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    Object_143264910_1* pLocal2 = (Object_143264910_1*)pArg1->p10;
    unsigned int nLocal3 = (unsigned int)pArg1->n08 / 2;
    int nLocal4;
    pLocal1 = ft_mem_realloc((FT_MemoryRec_FT*)pArg2, 1, 0, nLocal3 + 1, 0, &nLocal4);
    if (nLocal4)
    {
        return 0;
    }
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        pLocal2 = (Object_143264910_1*)(&pLocal2->n02);
        unsigned int nLocal6 = (unsigned short)(((unsigned char*)((char*)pLocal2 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal2 - 2))[1]);
        if (!nLocal6)
        {
            break;
        }
        if (nLocal6 < 32 || nLocal6 > 127)
        {
            nLocal6 = 63;
        }
        ((unsigned char*)pLocal1)[nLocal5] = *(unsigned char*)((char*)&nLocal6 + 0);
    }
    ((unsigned char*)pLocal1)[nLocal5] = 0;
    return pLocal1;
}
