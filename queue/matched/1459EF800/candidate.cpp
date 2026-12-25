// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IntArray_141444E70;

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
int sub_00000001459F69A0(IntArray_141444E70*, int, IntArray_141444E70*, int*);   // 0x00000001459F69A0

// 0x00000001459EF800
int sub_00000001459EF800(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001459F00C0(pArg1);
    void* pLocal2 = sub_00000001459F00C0(pArg1);
    return sub_00000001459F69A0((IntArray_141444E70*)pLocal2, nArg2, (IntArray_141444E70*)pLocal1, 0);
}
