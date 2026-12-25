// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439218E0
unsigned char sub_00000001439218E0(unsigned char** pArg1, unsigned char* pArg2, int nArg3)
{
    while (nArg3-- != 0)
    {
        *pArg2 = **pArg1;
        ++pArg2;
        ++*pArg1;
    }
    return 1;
}
