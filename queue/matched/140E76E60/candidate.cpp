// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001409F45E0(void*);   // 0x00000001409F45E0
// iblis: differs its result is used here
void sub_0000000140C236A0(void*, void*, void*);   // 0x0000000140C236A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E76E60
void sub_0000000140E76E60(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1 || !pArg2)
        return;
    if (sub_00000001409F45E0(pArg2))
        return;
    sub_0000000140C236A0(pArg3, pArg1, pArg2);
}
