// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct mp_int;
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int* pData;                             // 0x10
    void* _unk0x18[1];
};
struct mp_int
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int* pData;                    // 0x10
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
void sub_00000001459F7250(void*);   // 0x00000001459F7250
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30
int sub_00000001459FFA20(mp_int*, mp_int*, mp_int*, int);   // 0x00000001459FFA20

// 0x00000001459FF720
int sub_00000001459FF720(mp_int* pArg1, mp_int* pArg2, mp_int* pArg3, int nArg4)
{
    if (pArg1->n00 + pArg2->n00 + 1 < 512 && (pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00) < 256)
        return sub_00000001459FFA20(pArg1, pArg2, pArg3, nArg4);
    IntArray_141441D30 tLocal1;
    int nLocal2 = sub_00000001459F45C0(&tLocal1, pArg1->n00 + pArg2->n00 + 1);
    if (nLocal2 != 0)
        return nLocal2;
    tLocal1.nCount = pArg1->n00 + pArg2->n00 + 1;
    int nLocal3 = pArg1->n00;
    int nLocal4 = pArg2->n00;
    for (int nLocal5 = 0; nLocal5 < nLocal3; ++nLocal5)
    {
        unsigned int nLocal6 = 0;
        unsigned int nLocal7 = pArg1->pData[nLocal5];
        unsigned int* pLocal8 = (unsigned int*)(&tLocal1.pData[nArg4]);
        unsigned int* pLocal9 = &pArg2->pData[nArg4 - nLocal5];
        for (int nLocal10 = nArg4 - nLocal5; nLocal10 < nLocal4; ++nLocal10)
        {
            unsigned long long nLocal11 = (unsigned long long)*pLocal8 + (unsigned long long)nLocal7 * (unsigned long long)*pLocal9 + (unsigned long long)nLocal6;
            ++pLocal9;
            *pLocal8 = (unsigned int)(nLocal11 & 0xFFFFFFF);
            ++pLocal8;
            nLocal6 = (unsigned int)(nLocal11 >> 28);
        }
        *pLocal8 = nLocal6;
    }
    sub_00000001459F7250(&tLocal1);
    sub_00000001459FAB30(&tLocal1, pArg3);
    sub_00000001459F43F0(&tLocal1);
    return 0;
}
