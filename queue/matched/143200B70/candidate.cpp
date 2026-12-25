// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143200B70
int sub_0000000143200B70(unsigned int* pArg1)
{
    unsigned int nLocal1 = *pArg1;
    int nLocal2 = nLocal1 & 0xFF;
    nLocal2 = (nLocal2 << 5) - nLocal2 + (nLocal1 >> 8 & 0xFF);
    nLocal2 = (nLocal2 << 5) - nLocal2 + (nLocal1 >> 16 & 0xFF);
    nLocal2 = (nLocal2 << 5) - nLocal2 + (nLocal1 >> 24 & 0xFF);
    return nLocal2;
}
