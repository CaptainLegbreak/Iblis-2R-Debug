// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140336310(void*);   // 0x0000000140336310
void* sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
// iblis: differs its result is used here
void sub_00000001403612A0(void*, void*, void*);   // 0x00000001403612A0

// 0x0000000140354F20
void* sub_0000000140354F20(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403397F0(pArg1, pArg3);
    void* pLocal1 = sub_0000000140336310(pArg2);
    sub_00000001403612A0(pArg1, pArg2, pLocal1);
    return pArg1;
}
