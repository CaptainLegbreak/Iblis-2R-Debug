// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sljit_compiler;

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0

// 0x0000000144F6E9E0
int sub_0000000144F6E9E0(sljit_compiler* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (nArg2 == 0)
        return 0;
    if (nArg3 == 1 && (nArg2 == 32 || nArg2 == 39))
        return 0;
    return sub_0000000144F6BFC0(pArg1, nArg2, 1, 0, nArg3, (long long)pArg4);
}
