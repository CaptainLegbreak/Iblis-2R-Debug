// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590
bool sub_0000000140A3EEB0(void*, unsigned char);   // 0x0000000140A3EEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A42330
unsigned char sub_0000000140A42330(unsigned char nArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014095E590(nArg1, nArg2);
    if (pLocal1)
        return sub_0000000140A3EEB0(pLocal1, nArg1);
    return 0;
}
