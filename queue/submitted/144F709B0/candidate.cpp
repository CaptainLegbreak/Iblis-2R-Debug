// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Compiler_141263C50
{
    int nError;                             // 0x00
    char _unk0x04[0x7C];
    int nMode32;                            // 0x80
};

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0
int sub_0000000144F70D60(Compiler_141263C50*, int, long long);   // 0x0000000144F70D60
int sub_0000000144F70E60(Compiler_141263C50*, unsigned char, unsigned char, long long);   // 0x0000000144F70E60
unsigned char* emit_x86_instruction(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60

// 0x0000000144F709B0
int sub_0000000144F709B0(Compiler_141263C50* pArg1, int nArg2, void* pArg3, int nArg4, long long nArg5)
{
    do
    {
    } while (0);
    unsigned char* pLocal1;
    if (nArg4 <= 63)
    {
        pLocal1 = emit_x86_instruction(pArg1, 1, nArg4, 0, nArg2, (long long)pArg3);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 137;
        return 0;
    }
    if (nArg4 & 0x40)
    {
        if (nArg2 <= 63)
        {
            if (pArg1->nMode32 == 0)
            {
                if (nArg5 > 0x7FFFFFFF || nArg5 < -2147483648LL)
                    return sub_0000000144F70D60(pArg1, nArg2, nArg5);
            }
            else
                return sub_0000000144F70E60(pArg1, (unsigned char)(g_00000001493747A8[nArg2] >= 8 ? 65 : 0), (unsigned char)(g_00000001493747C0[nArg2] + 184), nArg5);
        }
        if (pArg1->nMode32 == 0 && (nArg5 > 0x7FFFFFFF || nArg5 < -2147483648LL))
        {
            do
            {
                if (sub_0000000144F70D60(pArg1, 15, nArg5))
                    return pArg1->nError;
            } while (0);
            pLocal1 = emit_x86_instruction(pArg1, 1, 15, 0, nArg2, (long long)pArg3);
            do
            {
                if (!pLocal1)
                    return pArg1->nError;
            } while (0);
            *pLocal1 = 137;
            return 0;
        }
        pLocal1 = emit_x86_instruction(pArg1, 1, 64, nArg5, nArg2, (long long)pArg3);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 199;
        return 0;
    }
    if (nArg2 <= 63)
    {
        pLocal1 = emit_x86_instruction(pArg1, 1, nArg2, 0, nArg4, nArg5);
        do
        {
            if (!pLocal1)
                return pArg1->nError;
        } while (0);
        *pLocal1 = 139;
        return 0;
    }
    pLocal1 = emit_x86_instruction(pArg1, 1, 15, 0, nArg4, nArg5);
    do
    {
        if (!pLocal1)
            return pArg1->nError;
    } while (0);
    *pLocal1 = 139;
    pLocal1 = emit_x86_instruction(pArg1, 1, 15, 0, nArg2, (long long)pArg3);
    do
    {
        if (!pLocal1)
            return pArg1->nError;
    } while (0);
    *pLocal1 = 137;
    return 0;
}
