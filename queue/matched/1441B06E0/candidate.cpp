// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B06E0;
struct Object_1441B06E0_1;
struct Object_1441B06E0_1
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1441B06E0
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

extern int g_000000014B88EA74;   // 0x000000014B88EA74

// 0x00000001441B06E0
void sub_00000001441B06E0(Object_1441B06E0* pArg1, Object_1441B06E0_1* pArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08 && nLocal1 < pArg2->n08; ++nLocal1)
    {
        pArg1->p00[(unsigned long long)nLocal1] = pArg2->p00[(unsigned long long)nLocal1];
    }
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        pArg1->p00[(unsigned long long)nLocal1] = 0;
    }
    for (; nLocal1 < pArg2->n08; ++nLocal1)
    {
        if (pArg2->p00[(unsigned long long)nLocal1])
        {
            g_000000014B88EA74 = 33;
            break;
        }
    }
}
