// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F9610;
struct Object_1459F9610_1;
struct mp_int;
struct Object_1459F9610_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7FC];
};
struct Object_1459F9610
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int* p10;                      // 0x10
};
struct mp_int
{
    int n00;                                // 0x00
    int nCount;                             // 0x04
    char _unk0x08[0x8];
    int* pData;                             // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F9610
int sub_00000001459F9610(Object_1459F9610* pArg1, mp_int* pArg2)
{
    int nLocal1 = pArg1->n00 + pArg1->n00;
    if (pArg2->nCount < nLocal1)
    {
        int nLocal2 = sub_00000001459F44B0(pArg2, nLocal1);
        if (nLocal2 != 0)
            return nLocal2;
    }
    long long nLocal3 = 0;
    int nLocal4 = 0;
    Object_1459F9610_1 tLocal5;
    for (; nLocal4 < nLocal1; ++nLocal4)
    {
        unsigned long long nLocal6 = 0;
        int nLocal7 = pArg1->n00 - 1 < nLocal4 ? pArg1->n00 - 1 : nLocal4;
        int nLocal8 = nLocal4 - nLocal7;
        unsigned int* pLocal9 = &pArg1->p10[nLocal8];
        unsigned int* pLocal10 = &pArg1->p10[nLocal7];
        int nLocal11 = pArg1->n00 - nLocal8 < nLocal7 + 1 ? pArg1->n00 - nLocal8 : nLocal7 + 1;
        nLocal11 = nLocal11 < nLocal7 - nLocal8 + 1 >> 1 ? nLocal11 : nLocal7 - nLocal8 + 1 >> 1;
        for (int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
        {
            nLocal6 += (unsigned long long)*pLocal9 * (unsigned long long)*pLocal10;
            --pLocal10;
            ++pLocal9;
        }
        nLocal6 = nLocal6 + nLocal6 + nLocal3;
        if (!(nLocal4 & 1))
            nLocal6 += (unsigned long long)pArg1->p10[nLocal4 >> 1] * (unsigned long long)pArg1->p10[nLocal4 >> 1];
        tLocal5.an00[nLocal4] = (int)(nLocal6 & 0xFFFFFFF);
        nLocal3 = nLocal6 >> 28;
    }
    int nLocal13 = pArg2->n00;
    pArg2->n00 = pArg1->n00 + pArg1->n00;
    int* pLocal14 = pArg2->pData;
    nLocal4 = 0;
    for (; nLocal4 < nLocal1; ++nLocal4)
    {
        *pLocal14 = tLocal5.an00[nLocal4] & 0xFFFFFFF;
        ++pLocal14;
    }
    for (; nLocal4 < nLocal13; ++nLocal4)
    {
        *pLocal14 = 0;
        ++pLocal14;
    }
    sub_00000001459F7250(pArg2);
    return 0;
}
