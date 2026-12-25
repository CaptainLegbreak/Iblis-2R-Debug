// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B0820;
struct Object_1441B0820_1;
struct Object_1441B0820_1
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1441B0820
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74

// 0x00000001441B0820
void sub_00000001441B0820(Object_1441B0820* pArg1, Object_1441B0820_1* pArg2)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg1->n08; ++nLocal2)
    {
        unsigned int nLocal3 = pArg1->p00[(unsigned long long)nLocal2] + (nLocal2 < pArg2->n08 ? pArg2->p00[(unsigned long long)nLocal2] : 0) + nLocal1;
        pArg1->p00[(unsigned long long)nLocal2] = (unsigned short)nLocal3;
        nLocal1 = nLocal3 >> 16;
    }
    if (nLocal1 != 0)
    {
        g_000000014B88EA74 = 33;
        return;
    }
    for (; nLocal2 < pArg2->n08; ++nLocal2)
    {
        if (pArg2->p00[(unsigned long long)nLocal2])
        {
            g_000000014B88EA74 = 33;
            break;
        }
    }
}
