// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140614140(void*);   // 0x0000000140614140

// 0x000000014060FB50
int sub_000000014060FB50(int* pArg1, unsigned char* pArg2, int* pArg3)
{
    int* pLocal1 = pArg1;
    *pArg2 = 1;
    *pArg3 = -1;
    if (*pLocal1 == 1)
    {
        int nLocal2 = sub_0000000140614140(pArg1);
        if (nLocal2 != -1)
        {
            *pArg3 = nLocal2;
            *pArg2 = 0;
            return 1;
        }
    }
    return 0;
}
