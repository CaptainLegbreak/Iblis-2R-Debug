// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448CD30;
struct Object_14448CD30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    unsigned char* p38;                     // 0x38
};

extern double g_0000000148A44870[];   // 0x0000000148A44870

// 0x000000014448CD30
double sub_000000014448CD30(Object_14448CD30* pArg1)
{
    unsigned char* pLocal1 = pArg1->p38;
    double dLocal2 = 0.0;
    int nLocal3 = pArg1->n04;
    do
    {
        int nLocal4 = pArg1->n00;
        do
        {
            dLocal2 += g_0000000148A44870[(unsigned long long)(unsigned int)*pLocal1];
            ++pLocal1;
            --nLocal4;
        } while (nLocal4 != 0);
        pLocal1 = (unsigned char*)((long long)pLocal1 - (long long)pArg1->n00);
        pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)pArg1->n10);
        --nLocal3;
    } while (nLocal3 != 0);
    dLocal2 /= (double)(pArg1->n04 * pArg1->n00);
    return dLocal2;
}
