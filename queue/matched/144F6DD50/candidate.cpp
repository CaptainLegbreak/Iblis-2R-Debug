// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_1412679C0;
struct Compiler_1412679C0
{
    int n00;                                // 0x00
    char _unk0x04[0x7C];
    int n80;                                // 0x80
};

int sub_0000000144F6AA80(int);   // 0x0000000144F6AA80
int sub_0000000144F6EA50(Compiler_1412679C0*, int, int, int, void*);   // 0x0000000144F6EA50
unsigned char sub_0000000144F6EC50(int);   // 0x0000000144F6EC50
int sub_0000000144F709B0(Compiler_141263C50*, int, void*, int, long long);   // 0x0000000144F709B0
unsigned char* sub_0000000144F70F60(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000144F6DD50
int sub_0000000144F6DD50(Compiler_1412679C0* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    do
    {
        if (pArg1->n00 != 0)
            return pArg1->n00;
    } while (0);
    if (!sub_0000000144F6AA80(4))
        return sub_0000000144F6EA50(pArg1, nArg2, nArg3, nArg4, pArg5);
    pArg1->n80 = nArg3 & 0x100;
    nArg3 &= -257;
    if (nArg4 & 0x40)
    {
        do
        {
            if (sub_0000000144F709B0((Compiler_141263C50*)pArg1, 15, nullptr, 64, (long long)pArg5))
                return pArg1->n00;
        } while (0);
        nArg4 = 15;
        pArg5 = nullptr;
    }
    unsigned char* pLocal1 = sub_0000000144F70F60((Compiler_141263C50*)pArg1, 2, nArg3, 0, nArg4, (long long)pArg5);
    do
    {
        if (!pLocal1)
            return pArg1->n00;
    } while (0);
    *pLocal1 = 15;
    ++pLocal1;
    *pLocal1 = (unsigned char)(sub_0000000144F6EC50(nArg2 & 0xFF) - 64);
    return 0;
}
