// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434108E0;
struct Object_1434108E0
{
    char _unk0x00[0x10];
    short* p10;                             // 0x10
    char _unk0x18[0x8];
    unsigned short* p20;                    // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    char _unk0x3C[0x10];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

// 0x00000001434108E0
int sub_00000001434108E0(Object_1434108E0* pArg1, unsigned int nArg2)
{
    unsigned short* pLocal1 = pArg1->p20;
    int nLocal2;
    if (nArg2 < 0xD800)
        nLocal2 = pArg1->p20[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
    else
    {
        int nLocal3;
        if (nArg2 <= 0xFFFF)
        {
            unsigned short* pLocal4 = pArg1->p20;
            nLocal3 = pLocal4[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
        }
        else
            nLocal3 = nArg2 > 0x10FFFF ? pArg1->n38 + 128 : (int)nArg2 >= pArg1->n4C ? pArg1->n50 : pArg1->p20[pArg1->p20[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
        nLocal2 = nLocal3;
    }
    unsigned short nLocal5 = pLocal1[nLocal2];
    if (!(nLocal5 & 0x10))
        return nLocal5 & 0x60;
    else
    {
        unsigned short* pLocal6 = (unsigned short*)(&pArg1->p10[nLocal5 >> 5]);
        return *pLocal6 >> 7 & 0x60;
    }
}
