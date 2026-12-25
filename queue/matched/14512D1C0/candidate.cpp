// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14512D1C0;
struct Object_14512D1C0
{
    unsigned char* p00;                     // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    int n18;                                // 0x18
};

extern unsigned char g_00000001493C8380[];   // 0x00000001493C8380
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0

// 0x000000014512D1C0
void* sub_000000014512D1C0(void* pArg1, Object_14512D1C0* pArg2)
{
    unsigned long long nLocal1 = 0;
    int nLocal2 = 5;
    unsigned char nLocal3 = 1;
    if (pArg2->n18 & 4)
    {
        while (nLocal1 < pArg2->n08)
        {
            if (!nLocal3 && pArg2->n18 & 1)
                sub_0000000144B0BEA0(pArg1, 32);
            if (pArg2->n18 & 2)
            {
                --nLocal2;
                if (nLocal2 == 0)
                {
                    sub_0000000144B0BEA0(pArg1, 32);
                    nLocal2 = 4;
                }
            }
            unsigned char nLocal4 = pArg2->p00[nLocal1];
            ++nLocal1;
            unsigned char nLocal5 = nLocal4;
            sub_0000000144B0BEA0(pArg1, g_00000001493C8380[nLocal5 >> 4]);
            sub_0000000144B0BEA0(pArg1, g_00000001493C8380[nLocal5 & 0xF]);
            nLocal3 = 0;
        }
    }
    nLocal1 = 0;
    while (nLocal1 < pArg2->n10)
    {
        if (!nLocal3 && pArg2->n18 & 1)
            sub_0000000144B0BEA0(pArg1, 32);
        if (pArg2->n18 & 2)
        {
            --nLocal2;
            if (nLocal2 == 0)
            {
                sub_0000000144B0BEA0(pArg1, 32);
                nLocal2 = 4;
            }
        }
        sub_0000000144B0BEA0(pArg1, 32);
        sub_0000000144B0BEA0(pArg1, 32);
        ++nLocal1;
    }
    if (pArg2->n18 & 8)
    {
        if (!nLocal3)
            sub_0000000144B0BEA0(pArg1, 32);
        nLocal1 = pArg2->n08;
        unsigned char* pLocal6 = pArg2->p00;
        while (nLocal1-- != 0)
        {
            void* pLocal7 = pArg1;
            sub_0000000144B0BEA0(pLocal7, (unsigned char)(*pLocal6 >= 32 && *pLocal6 <= 127 ? *pLocal6 : 46));
            ++pLocal6;
        }
    }
    nLocal1 = 0;
    while (nLocal1 < pArg2->n10)
    {
        sub_0000000144B0BEA0(pArg1, 32);
        ++nLocal1;
    }
    return pArg1;
}
