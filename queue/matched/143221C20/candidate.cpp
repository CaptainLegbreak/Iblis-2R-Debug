// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143221C20;
struct Object_143221C20_1;
struct Object_143221C20_2;
struct Object_143221C20_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_143221C20_1
{
    char _unk0x00[0x90];
    Object_143221C20_2* p90;                // 0x90
};
struct Object_143221C20
{
    Object_143221C20_1* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x1D8];
    unsigned char n1F4;                     // 0x1F4
    char _unk0x1F5[0x120];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x5D];
    bool b373;                              // 0x373
};

// 0x0000000143221C20
void sub_0000000143221C20(Object_143221C20* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = pArg2[1];
    unsigned int nLocal2 = pArg2[0];
    if (nLocal1 < 1 || nLocal1 > 3)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    int nLocal3 = 1 << nLocal1 - 1;
    if (nLocal2 != 0 && nLocal2 != nLocal3)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    pArg1->n1F4 &= ~(unsigned char)nLocal3;
    pArg1->n1F4 |= (unsigned char)nLocal2;
    if (nLocal1 == 3 && pArg1->p00->p90->n78 == 40)
        pArg1->b373 = !(nLocal2 == 4 ? true : false);
}
