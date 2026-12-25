// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001430AC1A0
void* sub_00000001430AC1A0(unsigned char* pArg1, long long nArg2, long long nArg3)
{
    unsigned char* pLocal1 = pArg1;
    while ((unsigned long long)nArg2-- > 0)
    {
        long long nLocal2 = (nArg3 ^ (unsigned long long)(unsigned int)*pLocal1) * 0x100000001B3;
        ++pLocal1;
        nArg3 = nLocal2;
    }
    return (void*)nArg3;
}
