// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F7B30;
struct Object_1459F7B30_1;
struct Object_1459F7B30_2;
struct mp_int;
struct Object_1459F7B30_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7FC];
};
struct Object_1459F7B30_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct Object_1459F7B30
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
    int* pData;                             // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F7B30
int sub_00000001459F7B30(Object_1459F7B30* pArg1, Object_1459F7B30_1* pArg2, mp_int* pArg3, int nArg4)
{
    if (pArg3->nCount < nArg4)
    {
        int nLocal1 = sub_00000001459F44B0(pArg3, nArg4);
        if (nLocal1 != 0)
            return nLocal1;
    }
    int nLocal2 = nArg4 < pArg1->n00 + pArg2->n00 ? nArg4 : pArg1->n00 + pArg2->n00;
    unsigned long long nLocal3 = 0;
    int nLocal4 = 0;
    Object_1459F7B30_2 tLocal5;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        int nLocal6 = pArg2->n00 - 1 < nLocal4 ? pArg2->n00 - 1 : nLocal4;
        int nLocal7 = nLocal4 - nLocal6;
        unsigned int* pLocal8 = (unsigned int*)(&pArg1->p10[nLocal7]);
        unsigned int* pLocal9 = (unsigned int*)(&pArg2->p10[nLocal6]);
        int nLocal10 = pArg1->n00 - nLocal7 < nLocal6 + 1 ? pArg1->n00 - nLocal7 : nLocal6 + 1;
        for (int nLocal11 = 0; nLocal11 < nLocal10; ++nLocal11)
        {
            nLocal3 += (unsigned long long)*pLocal8 * (unsigned long long)*pLocal9;
            --pLocal9;
            ++pLocal8;
        }
        tLocal5.an00[nLocal4] = (int)nLocal3 & 0xFFFFFFF;
        nLocal3 >>= 28;
    }
    int nLocal12 = pArg3->n00;
    pArg3->n00 = nLocal2;
    int* pLocal13 = pArg3->pData;
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        *pLocal13 = tLocal5.an00[nLocal4];
        ++pLocal13;
    }
    for (; nLocal4 < nLocal12; ++nLocal4)
    {
        *pLocal13 = 0;
        ++pLocal13;
    }
    sub_00000001459F7250(pArg3);
    return 0;
}
