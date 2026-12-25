// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141444E70;
struct mp_int;
struct IntArray_141444E70
{
    int nCount;                             // 0x00
    int nCapacity;                          // 0x04
    char _unk0x08[0x8];
    unsigned int* pData;                    // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
int sub_00000001459F4910(IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459F4910
void sub_00000001459F7250(void*);   // 0x00000001459F7250
int sub_00000001459F72C0(void*, int);   // 0x00000001459F72C0

// 0x00000001459F4AF0
int sub_00000001459F4AF0(IntArray_141444E70* pArg1, int nArg2, IntArray_141444E70* pArg3)
{
    int nLocal1;
    if (pArg1 != pArg3)
    {
        nLocal1 = sub_00000001459F4910(pArg1, pArg3);
        if (nLocal1 != 0)
            return nLocal1;
    }
    if (pArg3->nCapacity < pArg3->nCount + nArg2 / 28 + 1)
    {
        nLocal1 = sub_00000001459F44B0((mp_int*)pArg3, pArg3->nCount + nArg2 / 28 + 1);
        if (nLocal1 != 0)
            return nLocal1;
    }
    if (nArg2 >= 28)
    {
        nLocal1 = sub_00000001459F72C0(pArg3, nArg2 / 28);
        if (nLocal1 != 0)
            return nLocal1;
    }
    int nLocal2 = nArg2 % 28;
    if (nLocal2 != 0)
    {
        int nLocal3 = (1 << nLocal2) - 1;
        int nLocal4 = 28 - nLocal2;
        unsigned int* pLocal5 = pArg3->pData;
        unsigned int nLocal6 = 0;
        for (int nLocal7 = 0; nLocal7 < pArg3->nCount; ++nLocal7)
        {
            unsigned int nLocal8 = *pLocal5 >> nLocal4 & nLocal3;
            *pLocal5 = (*pLocal5 << nLocal2 | nLocal6) & 0xFFFFFFF;
            ++pLocal5;
            nLocal6 = nLocal8;
        }
        if (nLocal6 != 0)
        {
            pArg3->pData[pArg3->nCount] = nLocal6;
            ++pArg3->nCount;
        }
    }
    sub_00000001459F7250(pArg3);
    return 0;
}
