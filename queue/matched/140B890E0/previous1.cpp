// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B890E0;
struct Owner_1402BC040;
struct Object_140B890E0
{
    char _unk0x00[0x884];
    int n884;                               // 0x884
};
struct Owner_1402BC040
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x194];
    Object_140B890E0* p1C8;                 // 0x1C8
};

void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B890E0
void sub_0000000140B890E0(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    int nLocal1 = pArg2->n2C / 8 - 1;
    int nLocal2 = pArg2->n30 / 8 - 1;
    int nLocal3 = pArg2->p1C8->n884 != 0 ? nLocal1 - 1 : 1;
    int nLocal4 = nLocal1 / 2;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 644 : 636, -1, false);
        nLocal5 += nLocal5 == nLocal4 ? 1 : 0;
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 645 : 637, -1, false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal5, 638, -1, false);
        sub_0000000140B629A0(nArg1, pArg2, 0, nLocal5, 639, -1, false);
    }
    sub_0000000140B629A0(nArg1, pArg2, 0, 0, 641, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, 0, 640, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, 0, nLocal2, 643, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal2, 642, -1, false);
}
