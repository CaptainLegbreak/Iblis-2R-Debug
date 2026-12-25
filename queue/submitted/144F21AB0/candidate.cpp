// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct compile_data;

int sub_0000000144F21640(unsigned char*, unsigned char**, int, compile_data*, unsigned int, unsigned int);   // 0x0000000144F21640

// 0x0000000144F21AB0
int sub_0000000144F21AB0(void* pArg1, void* pArg2, int nArg3, compile_data* pArg4, unsigned int* pArg5)
{
    int nLocal1 = nArg3 & 0x800 ? 1 : 0;
    int nLocal2 = 0;
    if (pArg5[0] > 0)
        nLocal2 += sub_0000000144F21640((unsigned char*)pArg1, (unsigned char**)pArg2, nArg3, pArg4, 0, pArg5[0] - 1);
    while (pArg5[0] < -1)
    {
        while (pArg5[1] == pArg5[0] + 1)
        {
            ++pArg5;
        }
        nLocal2 += sub_0000000144F21640((unsigned char*)pArg1, (unsigned char**)pArg2, nArg3, pArg4, pArg5[0] + 1, pArg5[1] == -1 ? nLocal1 != 0 ? 0x10FFFF : -1 : pArg5[1] - 1);
        ++pArg5;
    }
    return nLocal2;
}
