// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x7C];
    int nMode32;                            // 0x80
};

unsigned char* emit_x86_instruction(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60

// 0x0000000144F72080
int sub_0000000144F72080(Compiler_141263C50* pArg1, int nArg2, int nArg3, void* pArg4)
{
    pArg1->nMode32 = 1;
    unsigned char* pLocal1 = emit_x86_instruction(pArg1, 2, 0, 0, nArg3, (long long)pArg4);
    do
    {
        if (!pLocal1)
            return pArg1->nError;
    } while (0);
    *pLocal1 = 15;
    ++pLocal1;
    *pLocal1 = 24;
    ++pLocal1;
    if (nArg2 >= 33 && nArg2 <= 34)
        *pLocal1 |= 24;
    else if (nArg2 >= 35 && nArg2 <= 36)
        *pLocal1 |= 16;
    else
        *pLocal1 |= 8;
    return 0;
}
