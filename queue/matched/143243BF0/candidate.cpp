// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143243BF0;
struct Object_143243BF0
{
    FT_MemoryRec_FT* p00;                   // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    unsigned long long n18;                 // 0x18
    char _unk0x20[0x8];
    unsigned long long n28;                 // 0x28
    long long n30;                          // 0x30
    void* p38;                              // 0x38
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_0000000143241410(int*, int);   // 0x0000000143241410

// 0x0000000143243BF0
bool sub_0000000143243BF0(Object_143243BF0* pArg1, unsigned long long nArg2)
{
    do
    {
    } while (0);
    int nLocal1 = 0;
    FT_MemoryRec_FT* pLocal2 = pArg1->p00;
    long long nLocal3 = nArg2 * pArg1->n10;
    if (nArg2 > (unsigned long long)0x7FFFFFFF / pArg1->n10)
    {
    }
    else
    {
        do
        {
        } while (0);
        pArg1->p38 = ft_mem_realloc(pLocal2, 1, (long)pArg1->n30, (long)nLocal3, pArg1->p38, &nLocal1);
        if (nLocal1 == 0)
        {
            pArg1->n18 = nArg2;
            pArg1->n30 = nLocal3;
            if (pArg1->n28 > nArg2)
            {
                sub_0000000143241410((int*)pArg1->p08, 130);
                pArg1->n28 = nArg2;
                return false;
            }
            return true;
        }
    }
    sub_0000000143241410((int*)pArg1->p08, 64);
    return false;
}
