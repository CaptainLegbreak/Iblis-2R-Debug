// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459FDEA0;
struct mp_int;
struct Object_1459FDEA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned int* p10;                      // 0x10
};
struct mp_int
{
    int n00;                                // 0x00
    int nCount;                             // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int* pData;                             // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0

// 0x00000001459FDEA0
int sub_00000001459FDEA0(Object_1459FDEA0* pArg1, mp_int* pArg2)
{
    if (pArg2->nCount < pArg1->n00 + 1)
    {
        int nLocal1 = sub_00000001459F44B0(pArg2, pArg1->n00 + 1);
        if (nLocal1 != 0)
            return nLocal1;
    }
    int nLocal2 = pArg2->n00;
    pArg2->n00 = pArg1->n00;
    unsigned int* pLocal3 = pArg1->p10;
    int* pLocal4 = pArg2->pData;
    int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->n00; ++nLocal6)
    {
        int nLocal7 = *pLocal3 >> 27;
        *pLocal4 = (*pLocal3 << 1 | nLocal5) & 0xFFFFFFF;
        ++pLocal4;
        ++pLocal3;
        nLocal5 = nLocal7;
    }
    if (nLocal5 != 0)
    {
        *pLocal4 = 1;
        ++pArg2->n00;
    }
    pLocal4 = &pArg2->pData[pArg2->n00];
    nLocal6 = pArg2->n00;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        *pLocal4 = 0;
        ++pLocal4;
    }
    pArg2->n08 = pArg1->n08;
    return 0;
}
