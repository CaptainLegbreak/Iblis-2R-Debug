// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x7C];
    int nMode32;                            // 0x80
    int n84;                                // 0x84
};

int sub_0000000144F709B0(Compiler_141263C50*, int, long long, int, long long);   // 0x0000000144F709B0
int sub_0000000144F70D60(Compiler_141263C50*, int, long long);   // 0x0000000144F70D60
int sub_0000000144F733C0(Compiler_141263C50*, int, long long, int, long long, int, long long);   // 0x0000000144F733C0

// 0x0000000144F6DEB0
int sub_0000000144F6DEB0(Compiler_141263C50* pArg1, int nArg2, long long nArg3, long long nArg4)
{
    do
    {
        if (pArg1->nError != 0)
            return pArg1->nError;
    } while (0);
    if (nArg2 == 142)
        nArg3 += (long long)pArg1->n84;
    pArg1->nMode32 = 0;
    if (0 != 1)
        nArg4 += (long long)pArg1->n84;
    if (nArg4 > 0x7FFFFFFF || nArg4 < -2147483648LL)
    {
        do
        {
            if (sub_0000000144F70D60(pArg1, 15, nArg4))
                return pArg1->nError;
        } while (0);
        return sub_0000000144F733C0(pArg1, nArg2, nArg3, 14, 0, 15, 0);
    }
    if (nArg4 != 0)
        return sub_0000000144F733C0(pArg1, nArg2, nArg3, 14, 0, 64, nArg4);
    return sub_0000000144F709B0(pArg1, nArg2, nArg3, 14, 0);
}
