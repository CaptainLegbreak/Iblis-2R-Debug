// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14340FF30;
struct Object_143429C70;
struct Object_143429C70
{
    unsigned short* p00;                    // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    Object_14340FF30* p18;                  // 0x18
    unsigned short* p20;                    // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int sub_000000014340FF30(Object_14340FF30*, unsigned int, unsigned short**, int);   // 0x000000014340FF30

// 0x0000000143429C70
int sub_0000000143429C70(Object_143429C70* pArg1)
{
    int nLocal1;
    if (!pArg1->p20)
    {
        if (pArg1->n08 >= pArg1->n10)
            return -1;
        int nLocal2 = pArg1->p00[pArg1->n08];
        ++pArg1->n08;
        int nLocal3 = nLocal2;
        if ((nLocal3 & 0xFFFFFC00) == 0xD800 && pArg1->n08 != pArg1->n10)
        {
            unsigned short nLocal4 = pArg1->p00[pArg1->n08];
            if ((nLocal4 & 0xFFFFFC00) == 0xDC00)
            {
                ++pArg1->n08;
                nLocal3 = (nLocal3 << 10) + nLocal4 - 0x35FDC00;
            }
        }
        pArg1->n28 = sub_000000014340FF30(pArg1->p18, nLocal3, &pArg1->p20, 0);
        if (pArg1->n28 >= 31 || pArg1->n28 < 0)
        {
            if (pArg1->n28 < 0)
                pArg1->n28 = ~pArg1->n28;
            nLocal1 = pArg1->n28;
            pArg1->p20 = nullptr;
            return nLocal1;
        }
        pArg1->n2C = 0;
    }
    int nLocal5 = pArg1->p20[pArg1->n2C];
    ++pArg1->n2C;
    nLocal1 = nLocal5;
    if ((nLocal1 & 0xFFFFFC00) == 0xD800 && pArg1->n2C != pArg1->n28)
    {
        unsigned short nLocal6 = pArg1->p20[pArg1->n2C];
        if ((nLocal6 & 0xFFFFFC00) == 0xDC00)
        {
            ++pArg1->n2C;
            nLocal1 = (nLocal1 << 10) + nLocal6 - 0x35FDC00;
        }
    }
    if (pArg1->n2C >= pArg1->n28)
        pArg1->p20 = nullptr;
    return nLocal1;
}
