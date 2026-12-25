// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444F9740
void sub_00000001444F9740(unsigned char* pArg1, int nArg2, int nArg3, unsigned char* pArg4)
{
    unsigned char* pLocal1 = pArg1;
    unsigned char* pLocal2 = pArg4;
    for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3, pLocal1 = (unsigned char*)((long long)pLocal1 + (long long)nArg2))
    {
        *pLocal1 = *pLocal2;
        ++pLocal2;
    }
}
