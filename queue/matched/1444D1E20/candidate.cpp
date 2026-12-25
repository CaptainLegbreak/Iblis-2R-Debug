// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D1E20;
struct Object_1444D1E20_1;
struct Object_1444D1E20_1
{
    char _unk0x00[0x29148];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x41E8];
    int n2D334;                             // 0x2D334
    char _unk0x2D338[0x390];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444D1E20
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x78];
    int n8C;                                // 0x8C
    char _unk0x90[0x18];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x6C];
    int n118;                               // 0x118
    char _unk0x11C[0x58];
    int n174;                               // 0x174
    int n178;                               // 0x178
};

// 0x00000001444D1E20
int sub_00000001444D1E20(Object_1444D1E20_1* pArg1)
{
    Object_1444D1E20* pLocal1 = (Object_1444D1E20*)(&pArg1->nB1E28);
    int nLocal2 = pArg1->n2D334;
    int nLocal3;
    if (pArg1->n29148 == 0)
        nLocal3 = nLocal2 == 0 ? pLocal1->n118 : pLocal1->an10[0] << 1;
    else if (pLocal1->n8C == 0 && (pArg1->n2D6C8 != 0 || pArg1->n2D6CC != 0))
        nLocal3 = nLocal2 == 1 ? pLocal1->an10[0] * 5 >> 2 : pLocal1->an10[1] * pLocal1->n178 / 100;
    else
        nLocal3 = nLocal2 == 1 ? pLocal1->an10[0] << 1 : pLocal1->anA8[1] * pLocal1->n174 / 100;
    return nLocal3 < pLocal1->n118 ? nLocal3 : pLocal1->n118;
}
