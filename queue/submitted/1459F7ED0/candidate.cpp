// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct Object_1459F7B30;
struct Object_1459F7B30_1;
struct mp_int;
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    int* pData;                             // 0x10
    void* _unk0x18[1];
};
struct Object_1459F7B30
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int* p10;                      // 0x10
};
struct Object_1459F7B30_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int* p10;                      // 0x10
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
void sub_00000001459F7250(void*);   // 0x00000001459F7250
int sub_00000001459F7B30(Object_1459F7B30*, Object_1459F7B30_1*, mp_int*, int);   // 0x00000001459F7B30
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30

// 0x00000001459F7ED0
int sub_00000001459F7ED0(Object_1459F7B30* pArg1, Object_1459F7B30_1* pArg2, mp_int* pArg3, int nArg4)
{
    if (nArg4 < 512 && (pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00) < 256)
        return sub_00000001459F7B30(pArg1, pArg2, pArg3, nArg4);
    IntArray_141441D30 tLocal1;
    int nLocal2 = sub_00000001459F45C0(&tLocal1, nArg4);
    if (nLocal2 != 0)
        return nLocal2;
    tLocal1.nCount = nArg4;
    int nLocal3 = pArg1->n00;
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        unsigned int nLocal5 = 0;
        int nLocal6 = pArg2->n00 < nArg4 - nLocal4 ? pArg2->n00 : nArg4 - nLocal4;
        unsigned int nLocal7 = pArg1->p10[nLocal4];
        unsigned int* pLocal8 = (unsigned int*)(&tLocal1.pData[nLocal4]);
        unsigned int* pLocal9 = pArg2->p10;
        int nLocal10 = 0;
        for (; nLocal10 < nLocal6; ++nLocal10)
        {
            unsigned long long nLocal11 = (unsigned long long)*pLocal8 + (unsigned long long)nLocal7 * (unsigned long long)*pLocal9 + (unsigned long long)nLocal5;
            ++pLocal9;
            *pLocal8 = (unsigned int)(nLocal11 & 0xFFFFFFF);
            ++pLocal8;
            nLocal5 = (unsigned int)(nLocal11 >> 28);
        }
        if (nLocal4 + nLocal10 < nArg4)
            *pLocal8 = nLocal5;
    }
    sub_00000001459F7250(&tLocal1);
    sub_00000001459FAB30(&tLocal1, pArg3);
    sub_00000001459F43F0(&tLocal1);
    return 0;
}
