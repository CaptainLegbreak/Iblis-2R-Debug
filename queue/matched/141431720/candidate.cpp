// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001414321D0(void*, void*, unsigned char);   // 0x00000001414321D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141432750(void*, short);   // 0x0000000141432750
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141431720
void sub_0000000141431720(void* pArg1, unsigned short nArg2)
{
    void* pLocal1 = sub_0000000141432750(pArg1, nArg2);
    if (pLocal1)
        sub_00000001414321D0(pArg1, pLocal1, 0);
}
