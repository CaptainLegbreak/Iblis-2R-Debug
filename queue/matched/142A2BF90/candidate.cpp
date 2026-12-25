// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420

// 0x0000000142A2BF90
void* sub_0000000142A2BF90(int nArg1, void* pArg2, int nArg3)
{
    bcSNPrintf((char*)pArg2, nArg3, (char const*)"%d.%d.%d.%d", nArg1 & 0xFF, (unsigned int)nArg1 >> 8 & 0xFF, (unsigned int)nArg1 >> 16 & 0xFF, (unsigned int)nArg1 >> 24 & 0xFF);
    return pArg2;
}
