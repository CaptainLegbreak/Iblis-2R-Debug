// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001452DD930(void*, int, int);   // 0x00000001452DD930

// 0x00000001452D7E60
int sub_00000001452D7E60(int* pArg1, int* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        nLocal1 = sub_00000001452DD930(&nArg4, nLocal1, *pArg1);
    }
    return nLocal1;
}
