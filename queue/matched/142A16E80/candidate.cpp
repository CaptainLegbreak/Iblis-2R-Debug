// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142A16E80
int sub_0000000142A16E80(char* pArg1)
{
    int nLocal1 = 0;
    if (pArg1)
    {
        while (*pArg1)
        {
            int nLocal2 = nLocal1 << 8 | (unsigned char)*pArg1;
            ++pArg1;
            nLocal1 = nLocal2;
        }
    }
    return nLocal1;
}
