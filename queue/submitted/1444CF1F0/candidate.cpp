// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C9530_1;
struct Object_1444CF1F0;
struct Object_1444CF1F0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x18];
    int n354;                               // 0x354
    char _unk0x358[0xD90];
    unsigned char n10E8;                    // 0x10E8
    char _unk0x10E9[0x3443];
    int n452C;                              // 0x452C
};
struct Object_1444C9530_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45F3];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x34];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x84B20];
    int nB1F60;                             // 0xB1F60
    int nB1F64;                             // 0xB1F64
    int nB1F68;                             // 0xB1F68
    int nB1F6C;                             // 0xB1F6C
    char _unk0xB1F70[0xEAC];
    int nB2E1C;                             // 0xB2E1C
};

int sub_00000001444C9530(Object_1444C9530_1*, int, double);   // 0x00000001444C9530
int sub_00000001444CD320(int, int, int);   // 0x00000001444CD320
int sub_00000001444CF410(int, int, double, int);   // 0x00000001444CF410
double sub_00000001444D1980(void*);   // 0x00000001444D1980

// 0x00000001444CF1F0
int sub_00000001444CF1F0(Object_1444C9530_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1444CF1F0* pLocal1 = (Object_1444CF1F0*)(&pArg1->n28E10);
    int nLocal2 = nArg4;
    int nLocal3 = 0x7FFFFFFF;
    double dLocal4 = sub_00000001444D1980(pArg1);
    int nLocal5 = (int)((unsigned long long)((long long)nArg2 << 9) / (long long)pLocal1->n354);
    int nLocal6 = nArg3;
    do
    {
        int nLocal7;
        if (pArg1->n2D43C == 3 && pLocal1->n10E8 && pArg1->nB2E1C == 0)
            nLocal7 = sub_00000001444C9530(pArg1, nLocal6, dLocal4);
        else
            nLocal7 = sub_00000001444CF410(pLocal1->n338, nLocal6, dLocal4, pLocal1->n452C);
        if (nLocal7 <= nLocal5)
        {
            if (nLocal5 - nLocal7 <= nLocal3)
                nLocal2 = nLocal6;
            else
                nLocal2 = nLocal6 - 1;
            break;
        }
        else
            nLocal3 = nLocal7 - nLocal5;
        ++nLocal6;
    } while (nLocal6 <= nArg4);
    if (pArg1->n2D404 == 1 && pArg1->nB1F60 * pArg1->nB1F64 == -1 && pArg1->nB1F68 != pArg1->nB1F6C)
        nLocal2 = sub_00000001444CD320(nLocal2, pArg1->nB1F68 < pArg1->nB1F6C ? pArg1->nB1F68 : pArg1->nB1F6C, pArg1->nB1F68 > pArg1->nB1F6C ? pArg1->nB1F68 : pArg1->nB1F6C);
    return nLocal2;
}
