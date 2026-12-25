// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014352CBA0(void*, int);   // 0x000000014352CBA0

// 0x000000014352CBD0
int sub_000000014352CBD0(int nArg1)
{
    if (!(nArg1 & nArg1 - 1))
        return nArg1;
    int nLocal1;
    sub_000000014352CBA0(&nLocal1, nArg1 | 1);
    return 1 << nLocal1 + 1;
}
