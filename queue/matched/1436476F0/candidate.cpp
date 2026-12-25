// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001436476F0
void* sub_00000001436476F0(unsigned char* pArg1, int nArg2)
{
    long long nLocal1 = 0;
    for (unsigned int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 = nLocal1 << 8 | (unsigned long long)(unsigned int)pArg1[(unsigned long long)(nArg2 - 1 - nLocal2)];
    }
    return (void*)nLocal1;
}
