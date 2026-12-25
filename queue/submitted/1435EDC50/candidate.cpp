// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435EDC50
void sub_00000001435EDC50(unsigned char* pArg1, int nArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        pArg1[(unsigned long long)nLocal1] ^= 255;
    }
}
