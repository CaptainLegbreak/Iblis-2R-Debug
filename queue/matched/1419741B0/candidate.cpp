// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149A3EF80[];   // 0x0000000149A3EF80
extern unsigned char g_000000014ADE3FC0[];   // 0x000000014ADE3FC0
int sub_0000000141974D90(void*);   // 0x0000000141974D90

// 0x00000001419741B0
int sub_00000001419741B0(unsigned char* pArg1, int nArg2, unsigned char* pArg3, int nArg4)
{
    unsigned char* pLocal1 = pArg1;
    unsigned char nLocal2 = 0;
    int nLocal3 = 8;
    while (nArg4-- != 0)
    {
        unsigned char nLocal4 = *pArg3;
        ++pArg3;
        unsigned char nLocal5 = nLocal4;
        int nLocal6 = g_0000000149A3EF80[(unsigned long long)(unsigned int)nLocal5];
        unsigned int nLocal7 = g_000000014ADE3FC0[(unsigned long long)(unsigned int)nLocal5];
        while (nLocal6 >= nLocal3)
        {
            nLocal6 -= nLocal3;
            nLocal2 |= nLocal7 >> nLocal6;
            int nLocal8 = nArg2;
            --nArg2;
            if (nLocal8 == 0)
                return 0;
            *pArg1 = nLocal2;
            ++pArg1;
            nLocal2 = 0;
            nLocal3 = 8;
        }
        if (nLocal6 != 0)
        {
            nLocal3 -= nLocal6;
            nLocal2 |= nLocal7 << nLocal3;
        }
    }
    if (nLocal3 < 8)
    {
        int nLocal9 = nArg2;
        --nArg2;
        if (nLocal9 == 0)
            return 0;
        *pArg1 = nLocal2;
        ++pArg1;
    }
    return sub_0000000141974D90((void*)((long long)pArg1 - (long long)pLocal1));
}
