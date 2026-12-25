// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444ED1D0;
struct Object_1444ED1D0_1;
struct Object_1444ED1D0_2;
struct Object_1444ED1D0_3;
struct Object_1444ED1D0_4;
struct Object_1444ED1D0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1444ED1D0_1
{
    char _unk0x00[0x1D4];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x4];
    int n1DC;                           // 0x1DC
};
struct Object_1444ED1D0_2
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_1444ED1D0_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
};
struct Object_1444ED1D0_3
{
    char _unk0x00[0xB2410];
    Object_1444ED1D0_4 aB2410[1];
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern unsigned char g_0000000148A32950[];   // 0x0000000148A32950
void sub_00000001444ED0E0(void*, int, void*, int, int, int, void*, void*);   // 0x00000001444ED0E0

// 0x00000001444ED1D0
unsigned long long sub_00000001444ED1D0(Object_1444ED1D0_3* pArg1, Object_1444ED1D0* pArg2, unsigned char nArg3)
{
    Object_1444ED1D0_1* pLocal1 = (Object_1444ED1D0_1*)(&pArg2->n6150);
    int nLocal2 = pLocal1->n1D4 < 0 ? -pLocal1->n1D4 >> 3 : 0;
    int nLocal3 = pLocal1->n1DC < 0 ? -pLocal1->n1DC >> 3 : 0;
    unsigned int nLocal6;
    unsigned int nLocal8;
    if (nLocal2 || nLocal3)
    {
        int nLocal4 = (((unsigned char*)g_0000000148A32900)[nArg3] << 3) - nLocal2;
        int nLocal5 = (((unsigned char*)g_0000000148A32910)[nArg3] << 3) - nLocal3;
        int nLocal7;
        sub_00000001444ED0E0(((Object_1444ED1D0_2*)pArg2)[0].p2018, ((Object_1444ED1D0_2*)pArg2)[0].n2020, (void*)"", 0, nLocal4, nLocal5, &nLocal6, &nLocal7);
        nLocal8 = (unsigned int)((unsigned long long)nLocal6 - (long long)nLocal7 * (long long)nLocal7 / (long long)(nLocal4 * nLocal5));
        return (unsigned long long)nLocal8 * 256 / (unsigned long long)(long long)(nLocal4 * nLocal5);
    }
    else
    {
        nLocal8 = ((int (*)(void*, int, void*, int, void*))pArg1->aB2410[nArg3].p00)(((Object_1444ED1D0_2*)pArg2)[0].p2018, ((Object_1444ED1D0_2*)pArg2)[0].n2020, (void*)"", 0, &nLocal6);
        return (unsigned long long)nLocal8 * 256 >> ((unsigned char*)g_0000000148A32950)[nArg3];
    }
}
