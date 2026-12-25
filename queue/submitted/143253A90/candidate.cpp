// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143253A90 Object_143253A90;
typedef struct Object_143253A90_1 Object_143253A90_1;
struct Object_143253A90_1
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void** p20;                             // 0x20
};
struct Object_143253A90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000143253A90
int sub_0000000143253A90(Object_143253A90_1* pArg1, unsigned int* pArg2)
{
    Object_143253A90* pLocal1;
    unsigned int nLocal2;
    unsigned int nLocal3;
    unsigned int nLocal4;
    unsigned int nLocal5;
    unsigned int nLocal6;
    int nLocal7 = 0;
    nLocal5 = *pArg2 + 1;
    nLocal6 = 0;
    nLocal3 = pArg1->n18;
    while (nLocal6 < nLocal3)
    {
        nLocal4 = nLocal6 + (nLocal3 - nLocal6 >> 1);
        pLocal1 = (Object_143253A90*)(&pArg1->p20[(unsigned long long)nLocal4]);
        if (pLocal1->n00 == nLocal5)
        {
            nLocal7 = pLocal1->n04;
            goto Label14;
        }
        nLocal2 = pLocal1->n00 & 0x7FFFFFFF;
        if (nLocal2 == nLocal5)
            nLocal7 = pLocal1->n04;
        if (nLocal2 < nLocal5)
            nLocal6 = nLocal4 + 1;
        else
            nLocal3 = nLocal4;
    }
    if (nLocal7 != 0)
        goto Label14;
    nLocal5 = 0;
    if (nLocal6 < pArg1->n18)
    {
        pLocal1 = (Object_143253A90*)(&pArg1->p20[(unsigned long long)nLocal6]);
        nLocal7 = pLocal1->n04;
        nLocal5 = pLocal1->n00 & 0x7FFFFFFF;
    }
Label14:
    *pArg2 = nLocal5;
    return nLocal7;
}
