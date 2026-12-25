// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143B98950(void*);   // 0x0000000143B98950
// iblis: differs its result is read at the size this caller uses
int sub_0000000143B98B00(int, int, int, int, int);   // 0x0000000143B98B00

// 0x0000000143B98C50
int sub_0000000143B98C50(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!sub_0000000143B98B00(nArg1, nArg2, nArg3, nArg4, nArg5))
        return 0;
    return sub_0000000143B98950((void*)(long long)(nArg1 * nArg2 * nArg3 * nArg4 + nArg5));
}
