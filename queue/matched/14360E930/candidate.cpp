// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360E930;
struct Object_14360E930_1;
struct Object_14360E930_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x14];
    long long n20;                          // 0x20
    Object_14360E930* p28;                  // 0x28
};
struct Object_14360E930
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x1];
    unsigned char n2D;                      // 0x2D
    unsigned char n2E;                      // 0x2E
    char _unk0x2F[0x41];
};

// 0x000000014360E930
void* sub_000000014360E930(Object_14360E930_1* pArg1, void* pArg2, void* pArg3, int nArg4, bool* pArg5, Object_14360E930* pArg6)
{
    Object_14360E930* pLocal1 = nullptr;
    unsigned long long nLocal2 = 0;
    *pArg5 = false;
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n08; ++nLocal3)
    {
        Object_14360E930* pLocal4 = &pArg1->p28[(unsigned long long)nLocal3];
        if (!pLocal4->n2D && pLocal4->p08 == pArg2 && pLocal4->p10 == pArg3 && (pLocal4->n28 >= nArg4 || pLocal4->n2E))
        {
            pLocal1 = pLocal4;
            *pArg5 = !pLocal1->n2E;
            break;
        }
        if (!pLocal4->n2E && pLocal4 != pArg6)
        {
            unsigned long long nLocal5 = pArg1->n20 - pLocal4->n20;
            if (nLocal5 > nLocal2 || !pLocal1)
            {
                nLocal2 = nLocal5;
                pLocal1 = pLocal4;
            }
        }
    }
    if (pLocal1)
    {
        long long nLocal6 = pArg1->n20 + 1;
        pArg1->n20 = nLocal6;
        pLocal1->n20 = nLocal6;
    }
    return pLocal1;
}
