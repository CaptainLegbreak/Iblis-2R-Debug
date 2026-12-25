// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1A20;
struct Object_1441B1A20
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74

// 0x00000001441B1A20
void sub_00000001441B1A20(Object_1441B1A20* pArg1, int nArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        unsigned int nLocal2 = pArg1->p00[(unsigned long long)nLocal1] << 1 | nArg2;
        pArg1->p00[(unsigned long long)nLocal1] = (unsigned short)nLocal2;
        nArg2 = nLocal2 >> 16;
    }
    if (nArg2 != 0)
        g_000000014B88EA74 = 33;
}
