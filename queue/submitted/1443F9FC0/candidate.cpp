// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1443F9FC0)(void*, int, int);
struct Object_1443F9FC0;
struct Object_1443F9FC0_1;
struct Object_1443F9FC0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1443F9FC0
{
    char _unk0x00[0x1D4];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                               // 0x1DC
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern Fn_1443F9FC0 g_000000014B8A1298;   // 0x000000014B8A1298
int sub_00000001443F9CE0(int, int, int, int);   // 0x00000001443F9CE0

// 0x00000001443F9FC0
void* sub_00000001443F9FC0(Object_1443F9FC0* pArg1, Object_1443F9FC0_1* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8)
{
    int nLocal1 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg7];
    int nLocal2 = g_0000000148A32920[(unsigned long long)(unsigned int)nArg7];
    int nLocal3 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg8];
    int nLocal4 = g_0000000148A32920[(unsigned long long)(unsigned int)nArg8];
    int nLocal5 = sub_00000001443F9CE0(nLocal1, pArg1->n1D4, pArg2->n08, nArg6);
    int nLocal6 = sub_00000001443F9CE0(nLocal2, pArg1->n1DC, pArg2->n0C, nArg5);
    long long nLocal7;
    if (!nArg8 || nLocal5 >= nLocal3 && nLocal6 >= nLocal4)
        nLocal7 = (long long)g_000000014B8A1298(pArg3, nArg4, nArg8);
    else
    {
        int nLocal8 = nLocal6 < nLocal4 ? nLocal6 : nLocal4;
        int nLocal9 = nLocal5 < nLocal3 ? nLocal5 : nLocal3;
        nLocal7 = 0;
        for (int nLocal10 = 0; nLocal10 < nLocal8; ++nLocal10)
        {
            for (int nLocal11 = 0; nLocal11 < nLocal9; ++nLocal11)
            {
                nLocal7 += (long long)g_000000014B8A1298(pArg3, nArg4, 0);
            }
        }
    }
    return (void*)nLocal7;
}
