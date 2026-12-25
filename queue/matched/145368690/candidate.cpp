// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145368690;
struct Object_145368690_1;
struct Object_145368690_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0xE];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x2];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
};
struct Object_145368690
{
    short an00[1];                          // 0x00
    char _unk0x02[0xE];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x2];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
};

// 0x0000000145368690
int sub_0000000145368690(Object_145368690* pArg1, Object_145368690_1* pArg2, int nArg3)
{
    int nLocal1 = ~nArg3 & 3;
    unsigned short* pLocal2;
    unsigned short* pLocal3;
    unsigned int nLocal4;
    if (nArg3 & 0xC && (pArg1->n24 & 0xC || pArg2->n24 & 0xC))
    {
        nLocal4 = 2;
        if (pArg1->n24 & 8)
            pLocal3 = (unsigned short*)(&pArg1->an00[0]);
        else
            pLocal3 = (unsigned short*)(&pArg1->an00[6]);
        if (pArg2->n24 & 8)
            pLocal2 = (unsigned short*)(&pArg2->an00[0]);
        else
            pLocal2 = (unsigned short*)(&pArg2->an00[6]);
    }
    else
    {
        nLocal1 |= 12;
        nLocal4 = 8;
        pLocal3 = (unsigned short*)(&pArg1->an00[0]);
        pLocal2 = (unsigned short*)(&pArg2->an00[0]);
    }
    if ((pArg1->n24 & nLocal1) != (pArg2->n24 & nLocal1))
        return 1;
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (pLocal3[(unsigned long long)nLocal5] != pLocal2[(unsigned long long)nLocal5])
            return 4;
    }
    if (!(nArg3 & 1) && (pArg1->n24 & 1 || pArg2->n24 & 1) && pArg1->n10 != pArg2->n10)
        return 3;
    if (!(nArg3 & 2) && (pArg1->n24 & 2 || pArg2->n24 & 2) && pArg1->n14 != pArg2->n14)
        return 2;
    return 0;
}
