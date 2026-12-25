// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143BBC7C0(int, float);   // 0x0000000143BBC7C0

// 0x0000000143BBC960
void* sub_0000000143BBC960(int* pArg1, int nArg2, float fArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000143BBC7C0(nArg2, fArg3);
    return &pArg1[nLocal1 * nArg4 + nArg5];
}
