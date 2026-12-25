// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct IntArray_141444E70;
struct Object_1459FAF00;
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    int nCapacity;                          // 0x08
    int _unk0x0C;
    unsigned int* pData;                    // 0x10
};
struct IntArray_141444E70
{
    int nCount;                             // 0x00
    char _unk0x04[0x4];
    int nExtra;                             // 0x08
    char _unk0x0C[0x4];
    unsigned int* pData;                    // 0x10
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4910(IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459F4910
int sub_00000001459F6C70(int, void*);   // 0x00000001459F6C70
void sub_00000001459F7250(void*);   // 0x00000001459F7250
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30
int sub_00000001459FACE0(IntArray_141444E70*, int, IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459FACE0
int sub_00000001459FAF00(Object_1459FAF00*, void*, int*);   // 0x00000001459FAF00

// 0x00000001459F69A0
int sub_00000001459F69A0(IntArray_141444E70* pArg1, int nArg2, IntArray_141444E70* pArg3, int* pArg4)
{
    if (nArg2 == 0)
        return -3;
    if (nArg2 == 1 || (pArg1->nCount == 0 ? 1 : 0) == 1)
    {
        if (pArg4)
            *pArg4 = 0;
        if (pArg3)
            return sub_00000001459F4910(pArg1, pArg3);
        return 0;
    }
    int nLocal1;
    if (sub_00000001459F6C70(nArg2, &nLocal1) == 1)
    {
        if (pArg4)
            *pArg4 = pArg1->pData[0] & (1 << nLocal1) - 1;
        if (pArg3)
            return sub_00000001459FACE0(pArg1, nLocal1, pArg3, nullptr);
        return 0;
    }
    if (nArg2 == 3)
        return sub_00000001459FAF00((Object_1459FAF00*)pArg1, pArg3, pArg4);
    IntArray_141441D30 tLocal2;
    int nLocal3 = sub_00000001459F45C0(&tLocal2, pArg1->nCount);
    if (nLocal3 != 0)
        return nLocal3;
    tLocal2.nCount = pArg1->nCount;
    tLocal2.nCapacity = pArg1->nExtra;
    unsigned long long nLocal4 = 0;
    nLocal1 = pArg1->nCount - 1;
    for (; nLocal1 >= 0; --nLocal1)
    {
        nLocal4 = nLocal4 << 28 | (unsigned long long)pArg1->pData[nLocal1];
        unsigned int nLocal5;
        if (nLocal4 >= (unsigned long long)(unsigned int)nArg2)
        {
            nLocal5 = (unsigned int)(nLocal4 / (unsigned long long)(unsigned int)nArg2);
            nLocal4 -= (unsigned long long)nLocal5 * (unsigned long long)(unsigned int)nArg2;
        }
        else
            nLocal5 = 0;
        tLocal2.pData[nLocal1] = nLocal5;
    }
    if (pArg4)
        *pArg4 = (int)nLocal4;
    if (pArg3)
    {
        sub_00000001459F7250(&tLocal2);
        sub_00000001459FAB30(&tLocal2, pArg3);
    }
    sub_00000001459F43F0(&tLocal2);
    return nLocal3;
}
