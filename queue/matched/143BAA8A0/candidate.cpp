// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BAA8A0
void sub_0000000143BAA8A0(int nArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    int nLocal1 = 128;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2, nLocal1 >>= 1)
    {
        if (nArg1 & nLocal1)
            pArg2[nLocal2] = pArg3[nLocal2];
    }
}
