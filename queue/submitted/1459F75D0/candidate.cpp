// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F75D0;
struct mp_int;
struct Object_1459F75D0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct mp_int
{
    int n00;                                // 0x00
    int nCount;                             // 0x04
    char _unk0x08[0x8];
    unsigned int* pData;                    // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F75D0
int sub_00000001459F75D0(Object_1459F75D0* pArg1, Object_1459F75D0* pArg2, mp_int* pArg3)
{
    Object_1459F75D0* pLocal1;
    int nLocal2;
    int nLocal3;
    if (pArg1->n00 > pArg2->n00)
    {
        nLocal2 = pArg2->n00;
        nLocal3 = pArg1->n00;
        pLocal1 = pArg1;
    }
    else
    {
        nLocal2 = pArg1->n00;
        nLocal3 = pArg2->n00;
        pLocal1 = pArg2;
    }
    if (pArg3->nCount < nLocal3 + 1)
    {
        int nLocal4 = sub_00000001459F44B0(pArg3, nLocal3 + 1);
        if (nLocal4 != 0)
            return nLocal4;
    }
    int nLocal5 = pArg3->n00;
    pArg3->n00 = nLocal3 + 1;
    int* pLocal6 = pArg1->p10;
    int* pLocal7 = pArg2->p10;
    unsigned int* pLocal8 = pArg3->pData;
    unsigned int nLocal9 = 0;
    int nLocal10 = 0;
    for (; nLocal10 < nLocal2; ++nLocal10)
    {
        *pLocal8 = *pLocal6 + *pLocal7 + nLocal9;
        ++pLocal7;
        ++pLocal6;
        nLocal9 = *pLocal8 >> 28;
        *pLocal8 &= 0xFFFFFFF;
        ++pLocal8;
    }
    if (nLocal2 != nLocal3)
    {
        for (; nLocal10 < nLocal3; ++nLocal10)
        {
            *pLocal8 = pLocal1->p10[nLocal10] + nLocal9;
            nLocal9 = *pLocal8 >> 28;
            *pLocal8 &= 0xFFFFFFF;
            ++pLocal8;
        }
    }
    *pLocal8 = nLocal9;
    ++pLocal8;
    nLocal10 = pArg3->n00;
    for (; nLocal10 < nLocal5; ++nLocal10)
    {
        *pLocal8 = 0;
        ++pLocal8;
    }
    sub_00000001459F7250(pArg3);
    return 0;
}
