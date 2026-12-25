// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B0D70;
struct Object_1441B0D70
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74

// 0x00000001441B0D70
void sub_00000001441B0D70(Object_1441B0D70* pArg1, unsigned short nArg2)
{
    unsigned int nLocal1 = 0;
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n08; ++nLocal2)
    {
        nLocal1 += nArg2 * pArg1->p00[(unsigned long long)nLocal2];
        pArg1->p00[(unsigned long long)nLocal2] = (unsigned short)nLocal1;
        nLocal1 >>= 16;
    }
    if (nLocal1 != 0)
        g_000000014B88EA74 = 33;
}
