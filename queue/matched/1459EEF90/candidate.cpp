// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141444E70;

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
int sub_00000001459F4910(IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459F4910
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001459EEF90
int sub_00000001459EEF90(void* pArg1, void* pArg2)
{
    IntArray_141444E70* pLocal1 = (IntArray_141444E70*)sub_00000001459F00C0(pArg1);
    IntArray_141444E70* pLocal2 = (IntArray_141444E70*)sub_00000001459F00F0(pArg2);
    return sub_00000001459F4910(pLocal2, pLocal1);
}
