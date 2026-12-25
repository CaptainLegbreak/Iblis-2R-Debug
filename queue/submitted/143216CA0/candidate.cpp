// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143216CA0;
struct Object_143216CA0_1;
struct Object_143216CA0_2;
struct Object_143216CA0_3;
struct Object_143216CA0_3
{
    char _unk0x00[0x371];
    unsigned char n371;                     // 0x371
    char _unk0x372[0x4];
    unsigned char n376;                     // 0x376
};
struct Object_143216CA0_2
{
    char _unk0x00[0x90];
    Object_143216CA0* p90;                  // 0x90
};
struct Object_143216CA0_1
{
    Object_143216CA0_2* p00;                // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
    char _unk0x3C[0x8];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    char _unk0x50[0x8];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    char _unk0x68[0x80];
    Object_143216CA0_3* pE8;                // 0xE8
    char _unk0xF0[0x18];
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_143216CA0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

// 0x0000000143216CA0
void sub_0000000143216CA0(Object_143216CA0_1* pArg1)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    Object_143216CA0* pLocal4 = pArg1->p00->p90;
    if (pLocal4->n78 == 40)
    {
        nLocal1 = (unsigned char)(pArg1->pE8 ? pArg1->pE8->n371 : 0);
        nLocal2 = (unsigned char)(pArg1->pE8 ? pArg1->pE8->n376 : 0);
    }
    nLocal3 = nLocal1 && nLocal2 ? true : false;
    pArg1->n58 = pArg1->n38 - pArg1->n48;
    pArg1->n5C = 0;
    pArg1->n60 = pArg1->n58 + pArg1->n4C;
    pArg1->n64 = 0;
    pArg1->n110 = nLocal3 ? pArg1->n4C / 2 : 0;
    pArg1->n114 = pArg1->n44 + pArg1->n108;
    pArg1->n118 = nLocal3 ? pArg1->n4C / 2 : 0;
    pArg1->n11C = pArg1->n114 - pArg1->n10C;
}
