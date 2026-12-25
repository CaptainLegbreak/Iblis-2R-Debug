// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B0C10;
struct Object_1441B0C10_1;
struct Object_1441B0C10_1
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1441B0C10
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned short* p10;                    // 0x10
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74

// 0x00000001441B0C10
void sub_00000001441B0C10(Object_1441B0C10* pArg1, Object_1441B0C10_1* pArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        pArg1->p10[(unsigned long long)nLocal1] = pArg1->p00[(unsigned long long)nLocal1];
        pArg1->p00[(unsigned long long)nLocal1] = 0;
    }
    nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        for (unsigned int nLocal2 = 0; nLocal2 < pArg2->n08; ++nLocal2)
        {
            unsigned int nLocal3 = pArg1->p10[(unsigned long long)nLocal1] * pArg2->p00[(unsigned long long)nLocal2];
            unsigned int nLocal4 = nLocal1 + nLocal2;
            while (nLocal3 != 0)
            {
                if (nLocal4 >= pArg1->n08)
                {
                    g_000000014B88EA74 = 33;
                    return;
                }
                nLocal3 += pArg1->p00[(unsigned long long)nLocal4];
                pArg1->p00[(unsigned long long)nLocal4] = (unsigned short)nLocal3;
                nLocal3 >>= 16;
                ++nLocal4;
            }
        }
    }
}
