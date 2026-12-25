// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F5970;
struct Object_1443F5970_1;
struct Object_1443F5970_1
{
    char _unk0x00[0x138];
    double d138;                            // 0x138
};
struct Object_1443F5970
{
    char _unk0x00[0x29174];
    int n29174;                             // 0x29174
    char _unk0x29178[0x427C];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x85368];
    unsigned char nB2760;                   // 0xB2760
};

// 0x00000001443F5970
int sub_00000001443F5970(Object_1443F5970* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n29174;
    int nLocal3 = 0;
    if (pArg1->n2D3F4 == 2)
    {
        Object_1443F5970_1* pLocal4 = (Object_1443F5970_1*)(&pArg1->nB2760);
        nLocal1 += (int)(pLocal4->d138 * 2.0);
        nLocal2 -= (int)(pLocal4->d138 * 2.0);
        nLocal2 = nLocal1 > nLocal2 ? nLocal1 : nLocal2;
    }
    if (nLocal1 >= nArg2 && nLocal1 < nArg2 + nArg3 || nLocal2 >= nArg2 && nLocal2 < nArg2 + nArg3)
        nLocal3 = 1;
    return nLocal3;
}
