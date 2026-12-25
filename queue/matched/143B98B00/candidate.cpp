// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143B98970(int, int);   // 0x0000000143B98970
int sub_0000000143B989C0(int, int);   // 0x0000000143B989C0

// 0x0000000143B98B00
int sub_0000000143B98B00(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    return sub_0000000143B989C0(nArg1, nArg2) && sub_0000000143B989C0(nArg1 * nArg2, nArg3) && sub_0000000143B989C0(nArg1 * nArg2 * nArg3, nArg4) && sub_0000000143B98970(nArg1 * nArg2 * nArg3 * nArg4, nArg5) ? 1 : 0;
}
