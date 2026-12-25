// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442FD770
int sub_00000001442FD770(unsigned char* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2, pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2))
    {
        for (int nLocal3 = 0; nLocal3 < 8; nLocal1 += pArg1[nLocal3], ++nLocal3)
        {
        }
    }
    return nLocal1 + 32 >> 6;
}
