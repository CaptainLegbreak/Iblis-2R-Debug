// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F5860;
struct Object_1443F5860_1;
struct Object_1443F5860_1
{
    char _unk0x00[0x130];
    double d130;                            // 0x130
};
struct Object_1443F5860
{
    char _unk0x00[0x2916C];
    int n2916C;                             // 0x2916C
    char _unk0x29170[0x4284];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x85368];
    unsigned char nB2760;                   // 0xB2760
};

// 0x00000001443F5860
int sub_00000001443F5860(Object_1443F5860* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n2916C;
    int nLocal3 = 0;
    if (pArg1->n2D3F4 == 2)
    {
        Object_1443F5860_1* pLocal4 = (Object_1443F5860_1*)(&pArg1->nB2760);
        nLocal1 += (int)(pLocal4->d130 * 2.0);
        nLocal2 -= (int)(pLocal4->d130 * 2.0);
        nLocal2 = nLocal1 > nLocal2 ? nLocal1 : nLocal2;
    }
    if (nLocal1 >= nArg2 && nLocal1 < nArg2 + nArg3 || nLocal2 >= nArg2 && nLocal2 < nArg2 + nArg3)
        nLocal3 = 1;
    return nLocal3;
}
