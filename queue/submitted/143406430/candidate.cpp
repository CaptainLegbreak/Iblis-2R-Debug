// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x0000000143406430
int sub_0000000143406430(unsigned char* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned char* pLocal2 = pArg1;
    if (pLocal2)
    {
        int nLocal3 = nArg2;
        int nLocal4 = (nLocal3 - 32) / 32 + 1;
        unsigned char* pLocal5 = (unsigned char*)((long long)pLocal2 + (long long)nLocal3);
        while (pLocal2 < pLocal5)
        {
            nLocal1 = nLocal1 * 37 + sub_0000000145345910(*pLocal2);
            pLocal2 = (unsigned char*)((long long)pLocal2 + (long long)nLocal4);
        }
    }
    return nLocal1;
}
