// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443F9D20)(void*, int, void*, int, void*);
struct Object_1443F9D20;
struct Object_1443F9D20_1;
struct Object_1443F9D20_2;
struct Object_1443F9D20_3;
struct Object_1443F9D20_3
{
    Fn_1443F9D20 p00;                       // 0x00
    char _unk0x08[0x38];
};
struct Object_1443F9D20_2
{
    char _unk0x00[0xB2410];
    Object_1443F9D20_3 atB2410[1];          // 0xB2410
};
struct Object_1443F9D20_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1443F9D20
{
    char _unk0x00[0x1D4];
    int n1D4;                               // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                               // 0x1DC
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
int sub_00000001443F9CE0(int, int, int, int);   // 0x00000001443F9CE0

// 0x00000001443F9D20
int sub_00000001443F9D20(Object_1443F9D20_2* pArg1, Object_1443F9D20* pArg2, Object_1443F9D20_1* pArg3, long long nArg4, int nArg5, long long nArg6, int nArg7, int nArg8, int nArg9, unsigned char nArg10, unsigned char nArg11)
{
    int nLocal1 = 0;
    int nLocal2 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg10];
    int nLocal3 = g_0000000148A32920[(unsigned long long)(unsigned int)nArg10];
    int nLocal4 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg11];
    int nLocal5 = g_0000000148A32920[(unsigned long long)(unsigned int)nArg11];
    int nLocal6 = sub_00000001443F9CE0(nLocal2, pArg2->n1D4, pArg3->n08, nArg9);
    int nLocal7 = sub_00000001443F9CE0(nLocal3, pArg2->n1DC, pArg3->n0C, nArg8);
    if (!nArg11 || nLocal6 >= nLocal4 && nLocal7 >= nLocal5)
        pArg1->atB2410[(unsigned long long)(unsigned int)nArg11].p00((void*)nArg4, nArg5, (void*)nArg6, nArg7, &nLocal1);
    else
    {
        Fn_1443F9D20 pLocal8 = pArg1->atB2410[0].p00;
        int nLocal9 = 0;
        int nLocal10 = nLocal7 < nLocal5 ? nLocal7 : nLocal5;
        int nLocal11 = nLocal6 < nLocal4 ? nLocal6 : nLocal4;
        nLocal1 = 0;
        for (int nLocal12 = 0; nLocal12 < nLocal10; ++nLocal12)
        {
            for (int nLocal13 = 0; nLocal13 < nLocal11; ++nLocal13)
            {
                pLocal8((void*)(nArg4 + (long long)(nLocal12 * nArg5 << 2) + (long long)(nLocal13 << 2)), nArg5, (void*)(nArg6 + (long long)(nLocal12 * nArg7 << 2) + (long long)(nLocal13 << 2)), nArg7, &nLocal9);
                nLocal1 += nLocal9;
            }
        }
    }
    return nLocal1;
}
