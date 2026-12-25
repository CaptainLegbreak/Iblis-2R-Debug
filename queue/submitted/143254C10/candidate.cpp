// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143254A10_1;
struct Object_143254B50;
struct Object_143254C10;
struct Object_143254C10_1;
struct Object_143254C10_2;
struct Object_143254C10_3;
struct Object_143254C10_4;
struct Object_143254C10_5;
struct Object_143254C10
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143254C10_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143254C10_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x14];
    unsigned char n28;                  // 0x28
};
struct Object_143254C10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_143254C10_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143254C10_5
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_0000000143254A10(Object_143254A10_1*, unsigned int);   // 0x0000000143254A10
void sub_0000000143254B50(void*, Object_143254B50*);   // 0x0000000143254B50

// 0x0000000143254C10
int sub_0000000143254C10(Object_143254C10_1* pArg1, Object_143254C10* pArg2, Object_143254C10_4* pArg3, void* pArg4, void* pArg5)
{
    pArg4 = pArg4;
    unsigned int nLocal2 = pArg2->n00;
    int nLocal1;
    pArg1->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pArg5, 8, 0, nLocal2 * 2, 0, &nLocal1);
    if (nLocal1 || (pArg1->p08 = ft_mem_realloc((FT_MemoryRec_FT*)pArg5, 40, 0, nLocal2, 0, &nLocal1), nLocal1) || (pArg1->p28 = ft_mem_realloc((FT_MemoryRec_FT*)pArg5, 16, 0, nLocal2 * 2 + 1, 0, &nLocal1), nLocal1))
    {
    }
    else
    {
        pArg1->n00 = nLocal2;
        pArg1->p18 = (void**)pArg1->p10 + nLocal2;
        pArg1->n04 = 0;
        pArg1->n20 = 0;
        pArg1->p30 = 0;
        Object_143254C10_2* pLocal3 = (Object_143254C10_2*)pArg1->p08;
        Object_143254C10_3* pLocal4 = (Object_143254C10_3*)pArg2->p08;
        for (; nLocal2 > 0; --nLocal2, pLocal3 = (Object_143254C10_2*)(&pLocal3->n28), pLocal4 = (Object_143254C10_3*)(&pLocal4->n0C))
        {
            pLocal3->n00 = pLocal4->n00;
            pLocal3->n04 = pLocal4->n04;
            pLocal3->n10 = pLocal4->n08;
        }
        if (pArg3)
        {
            Object_143254C10_5* pLocal5 = (Object_143254C10_5*)pArg3->p08;
            nLocal2 = pArg3->n00;
            pArg1->p38 = pArg3;
            for (; nLocal2 > 0; --nLocal2, pLocal5 = (Object_143254C10_5*)(&pLocal5->n18))
            {
                sub_0000000143254B50(pArg1, (Object_143254B50*)pLocal5);
            }
        }
        if (pArg1->n04 != pArg1->n00)
        {
            do
            {
            } while (false);
            nLocal2 = pArg1->n00;
            unsigned int nLocal6 = 0;
            for (; nLocal6 < nLocal2; ++nLocal6)
            {
                sub_0000000143254A10((Object_143254A10_1*)pArg1, nLocal6);
            }
        }
    }
    return nLocal1;
}
