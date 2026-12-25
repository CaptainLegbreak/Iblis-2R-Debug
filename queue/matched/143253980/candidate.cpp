// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143253980;
struct Object_143253980_1;
struct Object_143253980_1
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void** p20;                             // 0x20
};
struct Object_143253980
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

// 0x0000000143253980
int sub_0000000143253980(Object_143253980_1* pArg1, int nArg2)
{
    Object_143253980* pLocal1 = nullptr;
    void** pLocal2 = pArg1->p20;
    void** pLocal3 = &pLocal2[(unsigned long long)pArg1->n18 - 1];
    while (pLocal2 <= pLocal3)
    {
        Object_143253980* pLocal4 = (Object_143253980*)(&pLocal2[pLocal3 - pLocal2 >> 1]);
        if (pLocal4->n00 == nArg2)
        {
            pLocal1 = pLocal4;
            break;
        }
        unsigned int nLocal5 = pLocal4->n00 & 0x7FFFFFFF;
        if (nLocal5 == nArg2)
            pLocal1 = pLocal4;
        if (pLocal2 == pLocal3)
            break;
        if (nLocal5 < nArg2)
            pLocal2 = (void**)(&pLocal4->n08);
        else
            pLocal3 = (void**)((char*)pLocal4 - 8);
    }
    if (pLocal1)
        return pLocal1->n04;
    else
        return 0;
}
