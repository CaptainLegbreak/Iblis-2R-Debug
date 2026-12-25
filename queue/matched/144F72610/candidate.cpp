// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_141263C50
{
    int nError;                             // 0x00
};

int sub_0000000144F709B0(Compiler_141263C50*, int, void*, int, long long);   // 0x0000000144F709B0
unsigned char* sub_0000000144F70F60(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144F72610
int sub_0000000144F72610(Compiler_141263C50* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    if (nArg2 == 0)
        nArg2 = 15;
    unsigned char* pLocal1;
    if (nArg2 <= 63)
    {
        do
        {
            if (sub_0000000144F709B0(pArg1, nArg2, nullptr, nArg4, (long long)pArg5))
                return pArg1->nError;
        } while (0);
        pLocal1 = sub_0000000144F70F60(pArg1, 1, 0, 0, nArg2, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 247;
        ++pLocal1;
        *pLocal1 |= 16;
        pLocal1 = sub_0000000144F70F60(pArg1, 1, nArg2, 0, nArg2, 0);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 11;
        return 0;
    }
    do
    {
        if (sub_0000000144F709B0(pArg1, 15, nullptr, nArg4, (long long)pArg5))
            return pArg1->nError;
    } while (0);
    pLocal1 = sub_0000000144F70F60(pArg1, 1, 0, 0, 15, 0);
    do
    {
        if (!pLocal1)
            return pArg1->nError;
    } while (0);
    *pLocal1 = 247;
    ++pLocal1;
    *pLocal1 |= 16;
    pLocal1 = sub_0000000144F70F60(pArg1, 1, 15, 0, 15, 0);
    do
    {
        if (!pLocal1)
            return pArg1->nError;
    } while (0);
    *pLocal1 = 11;
    do
    {
        if (sub_0000000144F709B0(pArg1, nArg2, pArg3, 15, 0))
            return pArg1->nError;
    } while (0);
    return 0;
}
