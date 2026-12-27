// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B88B10;
struct Owner_1402BC040;
struct Object_140B88B10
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
    Object_140B88B10* p1C8;                 // 0x1C8
};

void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B88B10
void sub_0000000140B88B10(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    int nLocal1 = pArg2->n2C / 8 - 1;
    int nLocal2 = pArg2->n30 / 8 - 1;
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = pArg2->p1C8->n884 != 0 ? 1 : nLocal1 - 1;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 613 : 605, -1, false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 614 : 606, -1, false);
        nLocal5 += nLocal5 == nLocal3 ? 1 : 0;
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal5, 607, -1, false);
        sub_0000000140B629A0(nArg1, pArg2, 0, nLocal5, 608, -1, false);
    }
    sub_0000000140B629A0(nArg1, pArg2, 0, 0, 610, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, 0, 609, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, 0, nLocal2, 612, -1, false);
    sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal2, 611, -1, false);
}
