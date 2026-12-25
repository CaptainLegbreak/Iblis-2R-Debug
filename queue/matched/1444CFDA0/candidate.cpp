// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CFDA0;
struct Object_1444CFDA0_1;
struct Object_1444D4270_1;
struct Object_1444CFDA0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x28];
    double ad30[1];                         // 0x30
    char _unk0x38[0x88];
    long long nC0;                          // 0xC0
    long long nC8;                          // 0xC8
    char _unk0xD0[0x4C];
    int n11C;                               // 0x11C
    char _unk0x120[0x8];
    long long n128;                         // 0x128
};
struct Object_1444CFDA0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1C8];
    int n338;                               // 0x338
    char _unk0x33C[0x34];
    int n370;                               // 0x370
};
struct Object_1444D4270_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45A7];
    int n2D3B8;                             // 0x2D3B8
    int n2D3BC;                             // 0x2D3BC
    char _unk0x2D3C0[0x84A68];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x77];
    int nB1EA0;                             // 0xB1EA0
    char _unk0xB1EA4[0x44];
    long long nB1EE8;                       // 0xB1EE8
    char _unk0xB1EF0[0x50];
    int nB1F40;                             // 0xB1F40
    char _unk0xB1F44[0x14C];
    double dB2090;                          // 0xB2090
    char _unk0xB2098[0xA620];
    int nBC6B8;                             // 0xBC6B8
    char _unk0xBC6BC[0x4];
    int nBC6C0;                             // 0xBC6C0
    int nBC6C4;                             // 0xBC6C4
    int nBC6C8;                             // 0xBC6C8
    int nBC6CC;                             // 0xBC6CC
    int nBC6D0;                             // 0xBC6D0
};

int sub_00000001444CF1F0(void*, int, int, int);   // 0x00000001444CF1F0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001444D1FA0(void*);   // 0x00000001444D1FA0
int sub_00000001444D4270(Object_1444D4270_1*);   // 0x00000001444D4270

// 0x00000001444CFDA0
int sub_00000001444CFDA0(Object_1444D4270_1* pArg1)
{
    Object_1444CFDA0* pLocal1 = (Object_1444CFDA0*)(&pArg1->n28E10);
    Object_1444CFDA0_1* pLocal2 = (Object_1444CFDA0_1*)(&pArg1->nB1E28);
    int nLocal3 = 0;
    int nLocal4 = 70;
    int nLocal5 = 50;
    int nLocal6 = 180;
    int nLocal7 = 180;
    int nLocal8 = 1;
    pArg1->nBC6C0 = 1;
    pArg1->nBC6C4 = 1;
    if (pLocal1->n338 == 0)
    {
        pArg1->nBC6C8 = 0;
        pArg1->nBC6D0 = 0;
        return 0;
    }
    if (0)
    {
        if (pLocal1->n168 >> 1 < nLocal6 || pLocal1->n16C >> 1 < nLocal7)
            nLocal8 = 0;
    }
    else if (pArg1->nBC6B8 == 0 && (pLocal1->n168 * 3 / 4 < nLocal6 || pLocal1->n16C * 3 / 4 < nLocal7))
        return 0;
    else if (pArg1->nBC6B8 == 1 && (pArg1->n2D3B8 >> 1 < nLocal6 || pArg1->n2D3BC >> 1 < nLocal7))
        nLocal8 = 0;
    if ((double)pArg1->nB1EA0 > 2.0 * pArg1->dB2090)
    {
        int nLocal9 = (int)(4.0 * pArg1->dB2090);
        pArg1->nBC6C8 += pLocal1->n370;
        if (pArg1->nB1EE8 < (long long)(int)(pLocal2->n128 * 30 / 100))
            ++pArg1->nBC6CC;
        ++pArg1->nBC6D0;
        if (pArg1->nBC6D0 >= nLocal9)
        {
            int nLocal10 = pArg1->nBC6C8 / pArg1->nBC6D0;
            if (pArg1->nBC6CC > pArg1->nBC6D0 >> 2)
            {
                if (pArg1->nBC6B8 == 1 && nLocal8 != 0)
                {
                    nLocal3 = 2;
                    pArg1->nBC6B8 = 2;
                }
                else if (pArg1->nBC6B8 == 0)
                {
                    nLocal3 = 1;
                    pArg1->nBC6B8 = 1;
                }
            }
            else if (pArg1->nBC6B8 != 0 && nLocal10 < nLocal4 * pArg1->nB1F40 / 100)
            {
                if (pArg1->nBC6B8 == 1 || nLocal10 < nLocal5 * pArg1->nB1F40 / 100 || 0)
                {
                    nLocal3 = -2;
                    pArg1->nBC6B8 = 0;
                }
                else if (pArg1->nBC6B8 == 2)
                {
                    nLocal3 = -1;
                    pArg1->nBC6B8 = 1;
                }
            }
            pArg1->nBC6C8 = 0;
            pArg1->nBC6D0 = 0;
            pArg1->nBC6CC = 0;
        }
    }
    if (nLocal3 != 0)
    {
        if (nLocal3 == 1 || nLocal3 == -1)
        {
            pArg1->nBC6C0 = 3;
            pArg1->nBC6C4 = 4;
        }
        else if (nLocal3 == 2)
        {
            pArg1->nBC6C0 = 1;
            pArg1->nBC6C4 = 2;
        }
        else
        {
            pArg1->nBC6C0 = 1;
            pArg1->nBC6C4 = 1;
        }
        int nLocal11 = pArg1->nBC6C4 * pArg1->nBC6C4 / (pArg1->nBC6C0 * pArg1->nBC6C0);
        pLocal2->nC0 = pLocal2->n128;
        pLocal2->nC8 = pLocal2->n128;
        pLocal2->n04 = sub_00000001444D4270(pArg1);
        int nLocal12 = nLocal3 >= 0 ? pLocal2->n04 * nLocal11 : pLocal2->n04 / nLocal11;
        int nLocal13 = sub_00000001444D1FA0(pArg1);
        int nLocal14 = sub_00000001444CF1F0(pArg1, nLocal12, pLocal2->n11C, nLocal13);
        if (nLocal3 > 0 && nLocal14 > pArg1->nB1F40 * 90 / 100)
            pLocal2->ad30[0] *= 0.85;
        if (nLocal3 < 0 && nLocal14 > pLocal1->n370 * 130 / 100)
            pLocal2->ad30[0] *= 0.9;
    }
    return nLocal3;
}
