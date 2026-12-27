// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435D29B0
void* sub_00000001435D29B0(unsigned char* pArg1)
{
    long long nLocal1 = (long long)(pArg1[7] & 0x7F) << 56 | (unsigned long long)(unsigned int)pArg1[6] << 48 | (unsigned long long)(unsigned int)pArg1[5] << 40 | (unsigned long long)(unsigned int)pArg1[4] << 32 | (unsigned long long)(unsigned int)pArg1[3] << 24 | (unsigned long long)(unsigned int)pArg1[2] << 16 | (unsigned long long)(unsigned int)pArg1[1] << 8 | (unsigned long long)(unsigned int)pArg1[0];
    if (pArg1[7] & 0x80)
        nLocal1 = -nLocal1;
    return (void*)nLocal1;
}
