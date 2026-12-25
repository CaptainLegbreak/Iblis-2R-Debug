// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434354F0;
struct Object_1434354F0
{
    unsigned short* p00;                    // 0x00
    void* p08;                              // 0x08
    int* p10;                               // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x14];
    void* p48;                              // 0x48
};

int sub_0000000143436650(void*, int, char);   // 0x0000000143436650

// 0x00000001434354F0
int sub_00000001434354F0(Object_1434354F0* pArg1, unsigned int nArg2)
{
    if (pArg1->p08)
    {
        unsigned short* pLocal1 = pArg1->p00;
        int nLocal2;
        if (nArg2 < 0xD800)
            nLocal2 = pArg1->p00[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
        else
        {
            int nLocal3;
            if (nArg2 <= 0xFFFF)
            {
                unsigned short* pLocal4 = pArg1->p00;
                nLocal3 = pLocal4[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
            }
            else
                nLocal3 = nArg2 > 0x10FFFF ? pArg1->n18 + 128 : (int)nArg2 >= pArg1->n2C ? pArg1->n30 : pArg1->p00[pArg1->p00[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
            nLocal2 = nLocal3;
        }
        return pLocal1[nLocal2];
    }
    else if (pArg1->p10)
    {
        int* pLocal5 = pArg1->p10;
        int nLocal6;
        if (nArg2 < 0xD800)
            nLocal6 = pArg1->p00[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
        else
        {
            int nLocal7;
            if (nArg2 <= 0xFFFF)
            {
                unsigned short* pLocal8 = pArg1->p00;
                nLocal7 = pLocal8[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
            }
            else
                nLocal7 = nArg2 > 0x10FFFF ? 128 : (int)nArg2 >= pArg1->n2C ? pArg1->n30 : pArg1->p00[pArg1->p00[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
            nLocal6 = nLocal7;
        }
        return pLocal5[nLocal6];
    }
    else if (nArg2 > 0x10FFFF)
        return pArg1->n28;
    else
        return sub_0000000143436650(pArg1->p48, nArg2, 1);
}
