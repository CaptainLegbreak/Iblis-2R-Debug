// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140732A00(void*, int, int, void*, int, int, unsigned short);   // 0x0000000140732A00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407328C0
int sub_00000001407328C0(void* pArg1, int nArg2, int nArg3, void* pArg4, unsigned short nArg5)
{
    if (!pArg1 || !pArg4)
        return 0;
    return sub_0000000140732A00(pArg1, nArg2, nArg3, pArg4, 0, 0, nArg5);
}
