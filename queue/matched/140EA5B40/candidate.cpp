// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140DA04C0(void*, void*, unsigned char);   // 0x0000000140DA04C0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140EA5AA0(void*, void*);   // 0x0000000140EA5AA0

// 0x0000000140EA5B40
int sub_0000000140EA5B40(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140EA5AA0(pArg1, pArg2))
        sub_0000000140DA04C0(pArg1, pArg2, 9);
    return 0;
}
