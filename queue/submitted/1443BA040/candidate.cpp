// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BA040;
struct Object_1443BA040_1;
struct Object_1443BA040_1
{
    char _unk0x00[0x1D4];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                               // 0x1DC
};
struct Object_1443BA040
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x30];
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930

// 0x00000001443BA040
void sub_00000001443BA040(Object_1443BA040_1* pArg1, Object_1443BA040* pArg2, unsigned char nArg3, unsigned char nArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned char* pLocal1 = (unsigned char*)((long long)nArg6 + pArg2->n40);
    unsigned char* pLocal2 = (unsigned char*)((long long)nArg7 + pArg2->n48);
    int nLocal3 = 1 << nArg4;
    if (nArg5 != 0 && pArg1->n1D4 < 0)
    {
        int nLocal4 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg3] + (pArg1->n1D4 >> pArg2->n08 + 5);
        int nLocal5 = nLocal3;
        if (nLocal5 + nArg6 > nLocal4)
            nLocal5 = nLocal4 - nArg6;
        int nLocal6 = 0;
        for (; nLocal6 < nLocal5; ++nLocal6)
        {
            pLocal1[nLocal6] = *(unsigned char*)&nArg5;
        }
        nLocal6 = nLocal5;
        for (; nLocal6 < nLocal3; ++nLocal6)
        {
            pLocal1[nLocal6] = 0;
        }
    }
    else
        memset(pLocal1, nArg5, nLocal3);
    if (nArg5 != 0 && pArg1->n1DC < 0)
    {
        int nLocal7 = g_0000000148A32920[(unsigned long long)(unsigned int)nArg3] + (pArg1->n1DC >> pArg2->n0C + 5);
        int nLocal8 = nLocal3;
        if (nLocal8 + nArg7 > nLocal7)
            nLocal8 = nLocal7 - nArg7;
        int nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            pLocal2[nLocal9] = *(unsigned char*)&nArg5;
        }
        nLocal9 = nLocal8;
        for (; nLocal9 < nLocal3; ++nLocal9)
        {
            pLocal2[nLocal9] = 0;
        }
        return;
    }
    memset(pLocal2, nArg5, nLocal3);
}
