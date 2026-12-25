// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435EDBF0
void sub_00000001435EDBF0(unsigned char* pArg1, unsigned char* pArg2, int nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1[(unsigned long long)nLocal1] &= pArg2[(unsigned long long)nLocal1];
    }
}
