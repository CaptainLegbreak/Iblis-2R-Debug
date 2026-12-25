// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141444510;

int sub_00000001459F53A0(void*, void*, void*, void*);   // 0x00000001459F53A0
int sub_00000001459FF650(IntArray_141444510*, int);   // 0x00000001459FF650

// 0x00000001459FF1B0
int sub_00000001459FF1B0(IntArray_141444510* pArg1, int* pArg2)
{
    int nLocal1 = sub_00000001459FF650(pArg1, (*pArg2 << 1) * 28);
    if (nLocal1 != 0)
        return nLocal1;
    return sub_00000001459F53A0(pArg1, pArg2, pArg1, nullptr);
}
