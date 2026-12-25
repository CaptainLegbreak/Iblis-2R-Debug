// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434F0590
void sub_00000001434F0590(int* pArg1)
{
    int nLocal1 = 0x100001;
    for (int nLocal2 = 0; nLocal2 < 256; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
        {
            nLocal1 = (unsigned int)(nLocal1 * 125 + 3) % 0x2AAAAB;
            int nLocal4 = nLocal1 & 0xFFFF;
            nLocal1 = (unsigned int)(nLocal1 * 125 + 3) % 0x2AAAAB;
            int nLocal5 = nLocal1 & 0xFFFF;
            pArg1[(nLocal3 << 8) + nLocal2] = nLocal4 << 16 | nLocal5;
        }
    }
}
