// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143954080
void sub_0000000143954080(unsigned char* pArg1, unsigned short* pArg2)
{
    pArg2[0] = (unsigned short)(pArg1[0] << 8 | pArg1[1]);
    if (pArg2[0] & 0x8000)
        pArg2[0] &= 0x7FFF;
    else
        pArg2[0] = (unsigned short)(~pArg2[0]);
    for (int nLocal1 = 1; nLocal1 < 16; ++nLocal1)
    {
        pArg2[nLocal1] = pArg2[0];
    }
}
