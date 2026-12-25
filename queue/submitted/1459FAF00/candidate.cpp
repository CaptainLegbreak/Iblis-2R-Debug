// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct Object_1459FAF00;
struct Object_1459FAF00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned int* p10;                      // 0x10
};
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    int nCapacity;                          // 0x08
    int _unk0x0C;
    int* pData;                             // 0x10
    void* _unk0x18[1];
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
void sub_00000001459F7250(void*);   // 0x00000001459F7250
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30

// 0x00000001459FAF00
int sub_00000001459FAF00(Object_1459FAF00* pArg1, void* pArg2, int* pArg3)
{
    unsigned int nLocal1 = 0x5555555;
    IntArray_141441D30 tLocal2;
    int nLocal3 = sub_00000001459F45C0(&tLocal2, pArg1->n00);
    if (nLocal3 != 0)
        return nLocal3;
    tLocal2.nCount = pArg1->n00;
    tLocal2.nCapacity = pArg1->n08;
    unsigned long long nLocal4 = 0;
    for (int nLocal5 = pArg1->n00 - 1; nLocal5 >= 0; --nLocal5)
    {
        nLocal4 = nLocal4 << 28 | (unsigned long long)pArg1->p10[nLocal5];
        long long nLocal6;
        if (nLocal4 >= 3)
        {
            nLocal6 = nLocal4 * (unsigned long long)nLocal1 >> 28;
            nLocal4 -= nLocal6 + nLocal6 + nLocal6;
            while (nLocal4 >= 3)
            {
                ++nLocal6;
                nLocal4 -= 3;
            }
        }
        else
            nLocal6 = 0;
        tLocal2.pData[nLocal5] = (int)nLocal6;
    }
    if (pArg3)
        *pArg3 = (int)nLocal4;
    if (pArg2)
    {
        sub_00000001459F7250(&tLocal2);
        sub_00000001459FAB30(&tLocal2, pArg2);
    }
    sub_00000001459F43F0(&tLocal2);
    return nLocal3;
}
