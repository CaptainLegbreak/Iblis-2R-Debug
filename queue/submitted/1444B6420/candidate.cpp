// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910

// 0x00000001444B6420
unsigned char sub_00000001444B6420(unsigned char nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    if (nArg2 <= 0 || nArg3 <= 0)
        return (unsigned char)(nArg1 < 3 ? nArg1 : 3);
    else
    {
        for (; nArg1 > 0; nArg1 -= 3)
        {
            *pArg4 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg1];
            *pArg5 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg1];
            if (*pArg4 <= nArg2 && *pArg5 <= nArg3)
                break;
        }
    }
    return nArg1;
}
