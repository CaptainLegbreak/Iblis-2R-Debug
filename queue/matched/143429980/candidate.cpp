// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14340FF30;
struct Object_143417F50;
struct Object_143429980;
struct Object_143429980
{
    Object_143417F50* p00;                  // 0x00
    Object_14340FF30* p08;                  // 0x08
    unsigned short* p10;                    // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143417F50
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short* p30;                    // 0x30
};

int sub_000000014340FF30(Object_14340FF30*, unsigned int, unsigned short**, int);   // 0x000000014340FF30
int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50

// 0x0000000143429980
int sub_0000000143429980(Object_143429980* pArg1)
{
    int nLocal1;
    if (!pArg1->p10)
    {
        int nLocal2;
        if (pArg1->p00->n28 < pArg1->p00->n2C && pArg1->p00->p30[pArg1->p00->n28] < 0xD800)
        {
            nLocal2 = pArg1->p00->p30[pArg1->p00->n28];
            ++pArg1->p00->n28;
        }
        else
            nLocal2 = sub_0000000143417F50(pArg1->p00);
        int nLocal3 = nLocal2;
        if (nLocal3 == -1)
            return nLocal3;
        pArg1->n18 = sub_000000014340FF30(pArg1->p08, nLocal3, &pArg1->p10, 0);
        if (pArg1->n18 >= 31 || pArg1->n18 < 0)
        {
            if (pArg1->n18 < 0)
                pArg1->n18 = ~pArg1->n18;
            nLocal1 = pArg1->n18;
            pArg1->p10 = nullptr;
            return nLocal1;
        }
        pArg1->n1C = 0;
    }
    int nLocal4 = pArg1->p10[pArg1->n1C];
    ++pArg1->n1C;
    nLocal1 = nLocal4;
    if ((nLocal1 & 0xFFFFFC00) == 0xD800 && pArg1->n1C != pArg1->n18)
    {
        unsigned short nLocal5 = pArg1->p10[pArg1->n1C];
        if ((nLocal5 & 0xFFFFFC00) == 0xDC00)
        {
            ++pArg1->n1C;
            nLocal1 = (nLocal1 << 10) + nLocal5 - 0x35FDC00;
        }
    }
    if (pArg1->n1C >= pArg1->n18)
        pArg1->p10 = nullptr;
    return nLocal1;
}
