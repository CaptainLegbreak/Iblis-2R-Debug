// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CB4268[];   // 0x0000000149CB4268
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0

// 0x00000001443EB5C0
int sub_00000001443EB5C0(long long nArg1, long long nArg2, long long nArg3, void* pArg4)
{
    if ((unsigned long long)(nArg1 + nArg2) > nArg1 && (unsigned long long)(nArg1 + nArg2) < nArg3)
        return 1;
    else
        sub_00000001442AECE0(pArg4, 7, g_0000000149CB4268);
    return 0;
}
