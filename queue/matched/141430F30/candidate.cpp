// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141432170(void*, void*);   // 0x0000000141432170
void* sub_0000000141432750(void*, short);   // 0x0000000141432750
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141430F30
void* sub_0000000141430F30(void* pArg1, unsigned short nArg2)
{
    void* pLocal1 = sub_0000000141432750(pArg1, nArg2);
    if (pLocal1)
        sub_0000000141432170(pArg1, pLocal1);
    return pLocal1;
}
