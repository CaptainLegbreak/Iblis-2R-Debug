// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1444DC750;
struct Object_1444DC750_1;
struct Object_1444DC750_2;
struct Object_1444DC750_3;
struct Object_1444DC750_3
{
    char _unk0x00[0x2C8];
    double d2C8;                            // 0x2C8
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
};
struct Object_1444DC750_2
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x54];
    int n88;                                // 0x88
};
struct Object_1444DC750_1
{
    char _unk0x00[0x29164];
    int n29164;                             // 0x29164
    char _unk0x29168[0x41D4];
    int n2D33C;                             // 0x2D33C
    char _unk0x2D340[0x70];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x53];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x3C];
    int n2D444;                             // 0x2D444
    char _unk0x2D448[0x849E0];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x937];
    unsigned char nB2760;                   // 0xB2760
    char _unk0xB2761[0x2C7];
    double dB2A28;                          // 0xB2A28
    char _unk0xB2A30[0x3E0];
    int nB2E10;                             // 0xB2E10
    char _unk0xB2E14[0x4];
    int nB2E18;                             // 0xB2E18
};
struct Object_1444DC750
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};

int sub_00000001444CF410(int, int, double, int);   // 0x00000001444CF410
int sub_00000001444CF590(void*, int);   // 0x00000001444CF590
double sub_00000001444D72C0(double, double, double);   // 0x00000001444D72C0
int sub_00000001444DAF70(void*);   // 0x00000001444DAF70
double sub_00000001444DC650(double, double, double, double, int, int);   // 0x00000001444DC650

// 0x00000001444DC750
int sub_00000001444DC750(Object_1444DC750_1* pArg1, double dArg2, double dArg3, double dArg4, int nArg5)
{
    Object_1444DC750* pLocal1 = (Object_1444DC750*)(&pArg1->nB1E28);
    Object_1444DC750_2* pLocal2 = (Object_1444DC750_2*)(&pArg1->n2D3B0);
    Object_1444DC750_3* pLocal3 = (Object_1444DC750_3*)(&pArg1->nB2760);
    int nLocal4 = sub_00000001444CF590(pArg1, nArg5);
    double dLocal5 = pow(dArg4 / 250.0, 0.5);
    dLocal5 = sub_00000001444D72C0(dLocal5, 0.9, 1.1);
    dArg3 = sub_00000001444D72C0(dArg3, 0.0, 1.0);
    if (nLocal4 <= 0)
        return pLocal1->n118;
    else
    {
        int nLocal6 = pArg1->n2D444 != 0 ? pArg1->nB2E10 : pArg1->n29164;
        int nLocal7 = nLocal6 - (int)((double)nLocal6 * dArg3) < 1 ? 1 : nLocal6 - (int)((double)nLocal6 * dArg3);
        double dLocal8 = dArg2 / (double)nLocal7;
        double dLocal9 = 1.0 + 0.04 * (double)pLocal2->n30;
        int nLocal10 = (int)((unsigned long long)((long long)nLocal4 << 9) / (long long)nLocal7);
        int nLocal11 = 0;
        if (sub_00000001444DAF70(pArg1) && pArg1->nB2E18 > 0)
            nLocal11 = 1;
        double dLocal12 = (double)pLocal3->n2D4 / (0.0 > (double)pLocal3->n2D0 ? (double)pLocal3->n2D0 - 1e-06 : (double)pLocal3->n2D0 + 1e-06);
        dLocal12 = 0.25 > (dLocal12 > 4.0 ? 4.0 : dLocal12) ? 0.25 : dLocal12 > 4.0 ? 4.0 : dLocal12;
        pLocal3->d2C8 *= (3.0 + dLocal12) / 4.0;
        pLocal3->d2C8 = 0.25 > (pLocal3->d2C8 > 4.0 ? 4.0 : pLocal3->d2C8) ? 0.25 : pLocal3->d2C8 > 4.0 ? 4.0 : pLocal3->d2C8;
        int nLocal13 = pLocal1->n11C;
        for (; nLocal13 < pLocal1->n118; ++nLocal13)
        {
            double dLocal14 = sub_00000001444DC650(dLocal8, 115.0, nLocal11 != 0 ? 0.45 : 0.7, 0.9, nLocal13, pArg1->n2D33C);
            int nLocal15 = sub_00000001444CF410(1, nLocal13, dLocal14 * dLocal9 * pArg1->dB2A28 * dLocal5, pArg1->n2D33C);
            if (nLocal15 <= nLocal10)
                break;
        }
        if (pArg1->n2D404 == 2)
            nLocal13 = nLocal13 > pLocal2->n88 ? nLocal13 : pLocal2->n88;
        return nLocal13;
    }
}
