// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001419ACB10
bool sub_00000001419ACB10(unsigned char* pArg1, unsigned char nArg2)
{
    unsigned int nLocal1 = nArg2;
    return (pArg1[(unsigned long long)(nLocal1 >> 3)] & 1 << (nLocal1 & 7)) != 0;
}
