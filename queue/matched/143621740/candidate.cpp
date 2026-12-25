// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143621740
void sub_0000000143621740(unsigned char* pArg1, int nArg2, unsigned long long nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1, nArg3 >>= 8)
    {
        pArg1[(unsigned long long)nLocal1] = (unsigned char)(nArg3 & 0xFF);
    }
}
