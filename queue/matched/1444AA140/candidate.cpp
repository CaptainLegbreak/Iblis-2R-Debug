// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AA140;
struct Object_1444AA140_1;
struct Object_1444AA140_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xCF];
    int anD0[1];                            // 0xD0
};
struct Object_1444AA140
{
    char _unk0x00[0x29148];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x41F0];
    int n2D33C;                             // 0x2D33C
    char _unk0x2D340[0xB4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x84A50];
    int nB1E48;                             // 0xB1E48
    char _unk0xB1E4C[0xC10];
    unsigned char nB2A5C;                   // 0xB2A5C
};

extern int g_0000000148A46BA0[];   // 0x0000000148A46BA0
extern int g_0000000148A46BE0[];   // 0x0000000148A46BE0
short sub_00000001443C37B0(int, int, int);   // 0x00000001443C37B0

// 0x00000001444AA140
int sub_00000001444AA140(Object_1444AA140* pArg1, int nArg2)
{
    long long nLocal1 = sub_00000001443C37B0(nArg2, 0, pArg1->n2D33C);
    long long nLocal2 = nLocal1 * 88 * nLocal1 / 24;
    if (pArg1->n2D3F4 == 2 && pArg1->n29148 != 0)
    {
        Object_1444AA140_1* pLocal3 = (Object_1444AA140_1*)(&pArg1->nB2A5C);
        int nLocal4 = pLocal3->anD0[(unsigned long long)(unsigned int)pLocal3->n00];
        int nLocal5 = pArg1->nB1E48 / 100 > 15 ? 15 : pArg1->nB1E48 / 100;
        nLocal2 = nLocal2 * (long long)g_0000000148A46BE0[nLocal4] >> 7;
        nLocal2 += nLocal2 * (long long)g_0000000148A46BA0[nLocal5] >> 7;
    }
    if (nLocal2 < 1)
        nLocal2 = 1;
    return (int)nLocal2;
}
