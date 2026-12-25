// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct IntArray_141444E70
{
    int nCount;                             // 0x00
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4910(IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459F4910
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001459F4A70
int sub_00000001459F4A70(IntArray_141444E70* pArg1, IntArray_141444E70* pArg2)
{
    int nLocal1 = sub_00000001459F45C0(pArg1, pArg2->nCount);
    if (nLocal1 != 0)
        return nLocal1;
    nLocal1 = sub_00000001459F4910(pArg2, pArg1);
    if (nLocal1 != 0)
        sub_00000001459F43F0((IntArray_141441D30*)pArg1);
    return nLocal1;
}
