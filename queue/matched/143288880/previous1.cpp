// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143288880
int sub_0000000143288880(unsigned char** pArg1, int nArg2)
{
    return (*pArg1)[(unsigned long long)((unsigned int)nArg2 >> 3)] & 1 << (nArg2 & 7);
}
