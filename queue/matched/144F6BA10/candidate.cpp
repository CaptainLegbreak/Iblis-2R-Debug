// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Compiler_141263C50;
struct Pool_1412635A0;
struct Pool_1412635A0
{
    int n00;                                // 0x00
    char _unk0x04[0x64];
    long long n68;                          // 0x68
    char _unk0x70[0x10];
    int n80;                                // 0x80
    int n84;                                // 0x84
};

extern unsigned char g_00000001493747A8[];   // 0x00000001493747A8
extern unsigned char g_00000001493747C0[];   // 0x00000001493747C0
void* sub_0000000144F6E650(Pool_1412635A0*, unsigned long long);   // 0x0000000144F6E650
unsigned char* emit_x86_instruction(Compiler_141263C50*, int, int, long long, int, long long);   // 0x0000000144F70F60

// 0x0000000144F6BA10
int sub_0000000144F6BA10(Pool_1412635A0* pArg1, int nArg2, long long nArg3)
{
    do
    {
        if (pArg1->n00 != 0)
            return pArg1->n00;
    } while (0);
    if (nArg2 == 142)
        nArg3 += (long long)pArg1->n84;
    if (nArg2 == 0)
        nArg2 = 15;
    unsigned char* pLocal1;
    if (nArg2 <= 63)
    {
        if (g_00000001493747A8[nArg2] < 8)
        {
            pLocal1 = (unsigned char*)sub_0000000144F6E650(pArg1, 2);
            do
            {
                if (!pLocal1)
                    return pArg1->n00;
            } while (0);
            *pLocal1 = 1;
            ++pLocal1;
            ++pArg1->n68;
            *pLocal1 = (unsigned char)(g_00000001493747C0[nArg2] + 88);
            ++pLocal1;
            return 0;
        }
        pLocal1 = (unsigned char*)sub_0000000144F6E650(pArg1, 3);
        do
        {
            if (!pLocal1)
                return pArg1->n00;
        } while (0);
        *pLocal1 = 2;
        ++pLocal1;
        pArg1->n68 += 2;
        *pLocal1 = 65;
        ++pLocal1;
        *pLocal1 = (unsigned char)(g_00000001493747C0[nArg2] + 88);
        ++pLocal1;
        return 0;
    }
    pArg1->n80 = 1;
    pLocal1 = emit_x86_instruction((Compiler_141263C50*)pArg1, 1, 0, 0, nArg2, nArg3);
    do
    {
        if (!pLocal1)
            return pArg1->n00;
    } while (0);
    *pLocal1 = 143;
    ++pLocal1;
    return 0;
}
