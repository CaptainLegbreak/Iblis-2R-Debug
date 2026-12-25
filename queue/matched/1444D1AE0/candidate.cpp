// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D1AE0;
struct Object_1444D1AE0_1;
struct Object_1444D1AE0_1
{
    char _unk0x00[0x29148];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x42A0];
    unsigned int n2D3EC;                    // 0x2D3EC
    char _unk0x2D3F0[0x4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0xC];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x2C0];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x147];
    int nB1F70;                             // 0xB1F70
    char _unk0xB1F74[0xAE8];
    unsigned char nB2A5C;                   // 0xB2A5C
    char _unk0xB2A5D[0x3];
    int anB2A60[1];                         // 0xB2A60
    char _unk0xB2A64[0x3B0];
    int nB2E14;                             // 0xB2E14
};
struct Object_1444D1AE0
{
    char _unk0x00[0x30];
    double ad30[1];                         // 0x30
    char _unk0x38[0x54];
    int n8C;                                // 0x8C
};

extern double g_0000000148A48FE8[];   // 0x0000000148A48FE8
double sub_00000001444CD380(double, double, double);   // 0x00000001444CD380

// 0x00000001444D1AE0
void sub_00000001444D1AE0(Object_1444D1AE0_1* pArg1, double dArg2)
{
    Object_1444D1AE0* pLocal1 = (Object_1444D1AE0*)(&pArg1->nB1E28);
    dArg2 /= g_0000000148A48FE8[pArg1->nB1F70];
    dArg2 = sub_00000001444CD380(dArg2, 0.005, 50.0);
    if (pArg1->n29148 == 0)
    {
        pLocal1->ad30[4] = dArg2;
        return;
    }
    if (pArg1->n2D3F4 == 2)
    {
        int nLocal2 = pArg1->anB2A60[(unsigned long long)(unsigned int)pArg1->nB2A5C];
        pLocal1->ad30[nLocal2] = dArg2;
        return;
    }
    if ((pArg1->n2D6CC != 0 || pArg1->n2D6C8 != 0) && pLocal1->n8C == 0 && pArg1->nB2E14 == 0 && (pArg1->n2D404 != 1 || pArg1->n2D3EC > 20))
    {
        pLocal1->ad30[3] = dArg2;
        return;
    }
    pLocal1->ad30[0] = dArg2;
}
