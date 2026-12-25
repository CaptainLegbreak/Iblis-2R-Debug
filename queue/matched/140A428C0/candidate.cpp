// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409D7DD0(void*, void*, void*, int);   // 0x00000001409D7DD0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140A428C0
int sub_0000000140A428C0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140912590(pArg2, 91, 0);
    return nLocal1 + sub_00000001409D7DD0(pArg1, pArg2, nullptr, 6);
}
