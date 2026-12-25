// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14447A3F0;
struct Object_14447A3F0_1;
struct Object_14447A3F0_1
{
    char _unk0x00[0xB1E10];
    long long nB1E10;                       // 0xB1E10
    long long nB1E18;                       // 0xB1E18
    long long nB1E20;                       // 0xB1E20
    char _unk0xB1E28[0x268];
    double dB2090;                          // 0xB2090
};
struct Object_14447A3F0
{
    char _unk0x00[0x90];
    long long n90;                          // 0x90
    long long n98;                          // 0x98
};

void sub_0000000144473F70(void*, double);   // 0x0000000144473F70

// 0x000000014447A3F0
void sub_000000014447A3F0(Object_14447A3F0_1* pArg1, Object_14447A3F0* pArg2)
{
    int nLocal1 = 0;
    long long nLocal2;
    if (pArg2->n90 == pArg1->nB1E20)
    {
        nLocal2 = pArg2->n98 - pArg2->n90;
        nLocal1 = 1;
    }
    else
    {
        long long nLocal3 = pArg1->nB1E18 - pArg1->nB1E10;
        nLocal2 = pArg2->n98 - pArg1->nB1E18;
        if (nLocal3 != 0)
            nLocal1 = (int)((nLocal2 - nLocal3) * 10 / nLocal3);
    }
    if (nLocal2 != 0)
    {
        if (nLocal1 != 0)
            sub_0000000144473F70(pArg1, 10000000.0 / (double)nLocal2);
        else
        {
            double dLocal4 = 10000000.0 > (double)(pArg2->n98 - pArg1->nB1E20) ? (double)(pArg2->n98 - pArg1->nB1E20) : 10000000.0;
            double dLocal5 = 10000000.0 / pArg1->dB2090;
            dLocal5 *= dLocal4 - dLocal5 + (double)nLocal2;
            dLocal5 /= dLocal4;
            sub_0000000144473F70(pArg1, 10000000.0 / dLocal5);
        }
    }
    pArg1->nB1E10 = pArg2->n90;
    pArg1->nB1E18 = pArg2->n98;
}
