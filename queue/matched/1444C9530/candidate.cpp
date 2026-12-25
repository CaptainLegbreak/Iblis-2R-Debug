// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C9530;
struct Object_1444C9530_1;
struct Object_1444C9530_2;
struct Object_1444C9530_2
{
    int n00;                                // 0x00
    char _unk0x04[0x10];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
    double d48;                             // 0x48
};
struct Object_1444C9530_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x895BF];
    Object_1444C9530_2* pB23D0;             // 0xB23D0
};
struct Object_1444C9530
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x18];
    int n354;                               // 0x354
    char _unk0x358[0x4];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0x41C4];
    int n452C;                              // 0x452C
};

int sub_00000001444CAB50(void*, int, double);   // 0x00000001444CAB50
int sub_00000001444CF410(int, int, double, int);   // 0x00000001444CF410

// 0x00000001444C9530
int sub_00000001444C9530(Object_1444C9530_1* pArg1, int nArg2, double dArg3)
{
    Object_1444C9530* pLocal1 = (Object_1444C9530*)(&pArg1->n28E10);
    Object_1444C9530_2* pLocal2 = pArg1->pB23D0;
    int nLocal3 = pLocal1->n354 << 2;
    int nLocal4 = pLocal2->n00 * pLocal1->n35C * pLocal1->n364 / 100;
    double dLocal5 = (double)(nLocal4 + pLocal2->n14 + pLocal2->n18 >> 1) / (double)nLocal3;
    int nLocal6 = sub_00000001444CAB50(pArg1, nArg2, pLocal2->d48);
    double dLocal7 = 1.0 - dLocal5;
    double dLocal8 = dLocal7 * (double)sub_00000001444CF410(pLocal1->n338, nArg2, dArg3, pLocal1->n452C);
    int nLocal9 = (int)(dLocal8 + dLocal5 * (double)sub_00000001444CF410(pLocal1->n338, nArg2 + nLocal6, dArg3, pLocal1->n452C));
    return nLocal9;
}
