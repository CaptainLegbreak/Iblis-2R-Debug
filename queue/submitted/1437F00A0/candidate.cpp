// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1437F00A0)(void*, void*);
struct Object_1437F00A0;
struct Object_1437F00A0_1;
struct Object_1437F00A0_2;
struct Object_1437F00A0_2
{
    Object_1437F00A0_1* p00;                // 0x00
    short* p08;                             // 0x08
};
struct Object_1437F00A0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1437F00A0
{
    Fn_1437F00A0 p00;                       // 0x00
    void* p08;                              // 0x08
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0xC];
    unsigned char n30;                      // 0x30
};

void sub_0000000143A48590(void*, int);   // 0x0000000143A48590

// 0x00000001437F00A0
int sub_00000001437F00A0(Object_1437F00A0* pArg1, Object_1437F00A0_2* pArg2)
{
    int nLocal1 = pArg1->n1C;
    int nLocal2 = pArg1->n20;
    int nLocal3 = 0;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = 1;
    short* pLocal7 = (short*)(&pArg2->p00->n02);
    while (true)
    {
        while (nLocal2-- != 0)
        {
            nLocal5 |= nLocal1 & 1 ^ 1;
            nLocal1 >>= 1;
            int nLocal8 = *pLocal7;
            ++pLocal7;
            if (nLocal5 < nLocal4 + nLocal8)
            {
                pArg1->n1C = nLocal1;
                pArg1->n20 = pArg1->n20 - nLocal6 & 7;
                return pArg2->p08[nLocal3 + (nLocal5 - nLocal4)];
            }
            nLocal3 += nLocal8;
            nLocal4 += nLocal8;
            nLocal4 <<= 1;
            nLocal5 <<= 1;
            ++nLocal6;
        }
        nLocal2 = 14 - nLocal6;
        if (nLocal2 == 0)
            break;
        if (pArg1->n18 == 0)
        {
            pArg1->n18 = pArg1->p00(pArg1->p08, &pArg1->p10);
            if (pArg1->n18 == 0)
                sub_0000000143A48590(&pArg1->n30, 1);
        }
        nLocal1 = *pArg1->p10;
        ++pArg1->p10;
        --pArg1->n18;
        if (nLocal2 > 8)
            nLocal2 = 8;
    }
    return -9;
}
