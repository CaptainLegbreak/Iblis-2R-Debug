// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001478B16E0[];   // 0x00000001478B16E0

// 0x000000014299E670
int sub_000000014299E670(unsigned char* pArg1, long long nArg2, int nArg3)
{
    unsigned int nLocal1 = ~nArg3;
    unsigned char* pLocal2 = pArg1;
    int* pLocal3 = (int*)g_00000001478B16E0;
    while (nArg2-- != 0)
    {
        unsigned int nLocal4 = nLocal1 >> 8 ^ pLocal3[(unsigned long long)(nLocal1 & 0xFF ^ *pLocal2)];
        ++pLocal2;
        nLocal1 = nLocal4;
    }
    return ~nLocal1;
}
