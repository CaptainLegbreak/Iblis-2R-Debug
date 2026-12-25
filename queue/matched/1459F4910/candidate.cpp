// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct mp_int;
struct mp_int
{
    int n00;                                // 0x00
    int nCount;                             // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int* pData;                             // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0

// 0x00000001459F4910
int sub_00000001459F4910(mp_int* pArg1, mp_int* pArg2)
{
    if (pArg1 == pArg2)
        return 0;
    if (pArg2->nCount < pArg1->n00)
    {
        int nLocal1 = sub_00000001459F44B0(pArg2, pArg1->n00);
        if (nLocal1 != 0)
            return nLocal1;
    }
    int* pLocal2 = pArg1->pData;
    int* pLocal3 = pArg2->pData;
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n00; ++nLocal4)
    {
        *pLocal3 = *pLocal2;
        ++pLocal3;
        ++pLocal2;
    }
    for (; nLocal4 < pArg2->n00; ++nLocal4)
    {
        *pLocal3 = 0;
        ++pLocal3;
    }
    pArg2->n00 = pArg1->n00;
    pArg2->n08 = pArg1->n08;
    return 0;
}
