// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143436740;
struct Object_143436740
{
    unsigned short* p00;                    // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x10];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

// 0x0000000143436740
int sub_0000000143436740(Object_143436740* pArg1, unsigned int nArg2, int nArg3)
{
    int nLocal1;
    if (nArg2 < 0xD800)
        nLocal1 = pArg1->p00[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
    else
    {
        int nLocal2;
        if (nArg2 <= 0xFFFF)
        {
            unsigned short* pLocal3 = pArg1->p00;
            nLocal2 = pLocal3[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
        }
        else
            nLocal2 = nArg2 > 0x10FFFF ? (!pArg1->p10 ? pArg1->n18 : 0) + 128 : (int)nArg2 >= pArg1->n2C ? pArg1->n30 : pArg1->p00[pArg1->p00[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
        nLocal1 = nLocal2;
    }
    int nLocal4 = nLocal1;
    return nLocal4 << 3 | nArg3;
}
