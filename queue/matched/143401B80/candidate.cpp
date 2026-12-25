// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401B80;
struct Object_143401B80_1;
struct Object_143401B80_1
{
    unsigned short* p00;                    // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x10];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct Object_143401B80
{
    char _unk0x00[0x20];
    Object_143401B80_1* p20;                // 0x20
};

// 0x0000000143401B80
unsigned short sub_0000000143401B80(Object_143401B80* pArg1, unsigned int nArg2)
{
    unsigned short* pLocal1 = pArg1->p20->p00;
    int nLocal2;
    if (nArg2 < 0xD800)
        nLocal2 = pArg1->p20->p00[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
    else
    {
        int nLocal3;
        if (nArg2 <= 0xFFFF)
        {
            unsigned short* pLocal4 = pArg1->p20->p00;
            nLocal3 = pLocal4[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
        }
        else
            nLocal3 = nArg2 > 0x10FFFF ? pArg1->p20->n18 + 128 : (int)nArg2 >= pArg1->p20->n2C ? pArg1->p20->n30 : pArg1->p20->p00[pArg1->p20->p00[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
        nLocal2 = nLocal3;
    }
    return pLocal1[nLocal2];
}
