// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void sub_0000000140A81DE0(void*);   // 0x0000000140A81DE0

// 0x00000001409F5860
void sub_00000001409F5860(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0(pArg1);
    sub_00000001409F3A00(pArg1, 0x8000, nArg2);
}
