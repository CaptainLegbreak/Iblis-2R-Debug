// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143921E10
void sub_0000000143921E10(unsigned char** pArg1, unsigned char* pArg2, int nArg3)
{
    while (nArg3-- != 0)
    {
        **pArg1 = *pArg2;
        ++*pArg1;
        ++pArg2;
    }
}
