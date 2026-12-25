// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143405F10(void*, int, void*, int, char, char);   // 0x0000000143405F10

// 0x0000000143404C60
int sub_0000000143404C60(void* pArg1, int nArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    if (!pArg1 || nArg2 < -1 || !pArg3 || nArg4 < -1)
        return 0;
    return sub_0000000143405F10(pArg1, nArg2, pArg3, nArg4, 0, nArg5);
}
