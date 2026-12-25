// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DC530;
struct Object_1444DC530
{
    char _unk0x00[0x2018];
    unsigned char* p2018;                   // 0x2018
    int n2020;                              // 0x2020
    char _unk0x2024[0x4C];
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
int sub_00000001444DC390(void*, int);   // 0x00000001444DC390

// 0x00000001444DC530
int sub_00000001444DC530(Object_1444DC530* pArg1, unsigned char nArg2)
{
    long long nLocal1 = (long long)(&pArg1[0].p2018[0]);
    int nLocal2 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg2] << 2;
    int nLocal3 = g_0000000148A32920[(unsigned long long)(unsigned int)nArg2] << 2;
    int nLocal4 = pArg1[0].n2020;
    int nLocal5 = 0;
    for (int nLocal6 = 0; nLocal6 < nLocal3; nLocal6 += 2)
    {
        for (int nLocal7 = 0; nLocal7 < nLocal2; nLocal7 += 2)
        {
            nLocal5 += sub_00000001444DC390((void*)nLocal1, nLocal4);
            ++nLocal1;
        }
        nLocal1 += (long long)(nLocal4 - nLocal2);
    }
    return nLocal5 << 2;
}
