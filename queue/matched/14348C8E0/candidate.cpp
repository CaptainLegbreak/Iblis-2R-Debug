// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_000000014348C7F0(void*, void*, int);   // 0x000000014348C7F0

// 0x000000014348C8E0
bool sub_000000014348C8E0(unsigned short* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    pArg1 = &pArg1[nArg2];
    nArg3 -= nArg2;
    return sub_000000014348C7F0(pArg1, pArg4, nArg5) && (nArg2 <= 0 || (pArg1[-1] & 0xFFFFFC00) != 0xD800 || (pArg1[0] & 0xFFFFFC00) != 0xDC00) && (nArg5 >= nArg3 || (pArg1[nArg5 - 1] & 0xFFFFFC00) != 0xD800 || (pArg1[nArg5] & 0xFFFFFC00) != 0xDC00) ? true : false;
}
