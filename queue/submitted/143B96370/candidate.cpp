// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143B941B0(void*);   // 0x0000000143B941B0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143B9A100(void*);   // 0x0000000143B9A100

// 0x0000000143B96370
int sub_0000000143B96370(void* pArg1)
{
    int nLocal1 = sub_0000000143B9A100(pArg1) == 0x38425053 ? 1 : 0;
    sub_0000000143B941B0(pArg1);
    return nLocal1;
}
