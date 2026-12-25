// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1444CEB60;
struct Object_1444D1AE0_1;
struct Object_1444CEB60
{
    char _unk0x00[0x354];
    int n354;                               // 0x354
    char _unk0x358[0x18];
    int n370;                               // 0x370
    char _unk0x374[0x41B8];
    int n452C;                              // 0x452C
};
struct Object_1444D1AE0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x337];
    int n29148;                             // 0x29148
    char _unk0x2914C[0xDAC];
    unsigned char n29EF8;                   // 0x29EF8
    char _unk0x29EF9[0x3543];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x849F0];
    int nB1E30;                             // 0xB1E30
    char _unk0xB1E34[0x80];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0xA8];
    int nB1F60;                             // 0xB1F60
    int nB1F64;                             // 0xB1F64
    int nB1F68;                             // 0xB1F68
    int nB1F6C;                             // 0xB1F6C
};

void sub_00000001401FA900();   // 0x00000001401FA900
double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50
int sub_00000001444C9340(void*, double);   // 0x00000001444C9340
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001444CD860(int, int, int, double, int);   // 0x00000001444CD860
double sub_00000001444D1980(void*);   // 0x00000001444D1980
void sub_00000001444D1AE0(Object_1444D1AE0_1*, double);   // 0x00000001444D1AE0

// 0x00000001444CEB60
void sub_00000001444CEB60(Object_1444D1AE0_1* pArg1)
{
    Object_1444CEB60* pLocal1 = (Object_1444CEB60*)(&pArg1->n28E10);
    int nLocal2 = 100;
    double dLocal3 = sub_00000001444D1980(pArg1);
    int nLocal4 = 0;
    if (pArg1->nB1EB4 != 0)
        return;
    sub_00000001401FA900();
    if (pArg1->n2D43C == 3 && pArg1->n29EF8)
        nLocal4 = sub_00000001444C9340(pArg1, dLocal3);
    else
        nLocal4 = sub_00000001444CD860(pArg1->n29148, pLocal1->n370, pLocal1->n354, dLocal3, pLocal1->n452C);
    if (nLocal4 > 200)
        nLocal2 = (int)((long long)pArg1->nB1E30 * 100 / (long long)nLocal4);
    double dLocal5 = 0.25 + 0.5 * (sub_0000000143AB2F50(log10(0.01 * (double)nLocal2)) > 1.0 ? 1.0 : sub_0000000143AB2F50(log10(0.01 * (double)nLocal2)));
    pArg1->nB1F6C = pArg1->nB1F68;
    pArg1->nB1F68 = pLocal1->n370;
    pArg1->nB1F64 = pArg1->nB1F60;
    if (nLocal2 > 110)
        pArg1->nB1F60 = -1;
    else if (nLocal2 < 90)
        pArg1->nB1F60 = 1;
    else
        pArg1->nB1F60 = 0;
    if (pArg1->nB1F60 == -1 && pArg1->nB1F64 == 1 && nLocal2 > 1000)
        pArg1->nB1F64 = 0;
    if (nLocal2 > 102)
    {
        nLocal2 = (int)(100.0 + (double)(nLocal2 - 100) * dLocal5);
        dLocal3 = dLocal3 * (double)nLocal2 / 100.0;
        if (dLocal3 > 50.0)
            dLocal3 = 50.0;
    }
    else if (nLocal2 < 99)
    {
        nLocal2 = (int)(100.0 - (double)(100 - nLocal2) * dLocal5);
        dLocal3 = dLocal3 * (double)nLocal2 / 100.0;
        if (0.005 > dLocal3)
            dLocal3 = 0.005;
    }
    sub_00000001444D1AE0(pArg1, dLocal3);
}
