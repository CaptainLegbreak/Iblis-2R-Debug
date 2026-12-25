// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D47D0;
struct Object_1444D47D0_1;
struct Object_1444D47D0_1
{
    char _unk0x00[0x2D334];
    int n2D334;                             // 0x2D334
    char _unk0x2D338[0x84AF0];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x9F7];
    double dB2820;                          // 0xB2820
};
struct Object_1444D47D0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    char _unk0x94[0x3C];
    long long nD0;                          // 0xD0
    long long nD8;                          // 0xD8
};

int sub_00000001444D1240(void*);   // 0x00000001444D1240

// 0x00000001444D47D0
void sub_00000001444D47D0(Object_1444D47D0_1* pArg1, int* pArg2)
{
    Object_1444D47D0* pLocal1 = (Object_1444D47D0*)(&pArg1->nB1E28);
    long long nLocal2 = pLocal1->nD0;
    int nLocal3 = (unsigned int)((int)pArg1->dB2820 - pArg1->n2D334) > 16 ? 16 : (int)pArg1->dB2820 - pArg1->n2D334;
    if (nLocal3 > 0)
    {
        int nLocal4 = nLocal2 > 0 ? (int)(nLocal2 / (long long)nLocal3) : (int)(-nLocal2 / (long long)nLocal3);
        nLocal4 = nLocal4 < *pArg2 * 50 / 100 ? nLocal4 : *pArg2 * 50 / 100;
        if (nLocal2 > 0)
            *pArg2 += nLocal2 > (long long)nLocal4 ? nLocal4 : (int)nLocal2;
        else
            *pArg2 -= nLocal2 < (long long)(-nLocal4) ? nLocal4 : (int)(-nLocal2);
    }
    if (!sub_00000001444D1240(pArg1) && pLocal1->n8C == 0 && pLocal1->nD8 != 0)
    {
        int nLocal5 = pLocal1->n90 > *pArg2 ? pLocal1->n90 : *pArg2;
        int nLocal6 = (int)(pLocal1->nD8 < (long long)nLocal5 ? pLocal1->nD8 : nLocal5);
        nLocal6 = (int)((long long)nLocal6 < (long long)((long long)(nLocal5 / 8) > pLocal1->nD8 / 8 ? (void*)(long long)(nLocal5 / 8) : (void*)(pLocal1->nD8 / 8)) ? (void*)(long long)nLocal6 : (long long)(nLocal5 / 8) > pLocal1->nD8 / 8 ? (void*)(long long)(nLocal5 / 8) : (void*)(pLocal1->nD8 / 8));
        *pArg2 += nLocal6;
        pLocal1->nD8 -= (long long)nLocal6;
    }
}
