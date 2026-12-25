// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436A96C0(void*, void*, int, unsigned char, void*);   // 0x00000001436A96C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A99F0
int sub_00000001436A99F0(void* pArg1, void* pArg2, int nArg3, void** pArg4, long long nArg5)
{
    *pArg4 = nullptr;
    if (nArg5 < 0)
        return -2;
    int nLocal1 = sub_00000001436A96C0(pArg1, pArg2, nArg3, 1, pArg4);
    return nLocal1;
}
