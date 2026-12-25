// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001453020D0
void sub_00000001453020D0(void* pArg1, unsigned char* pArg2, unsigned long long nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 8; ++nLocal1)
    {
        pArg2[8 - nLocal1 - 1] = (unsigned char)(nArg3 & 0xFF);
        nArg3 >>= 8;
    }
}
