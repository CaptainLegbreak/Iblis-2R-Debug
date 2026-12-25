// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420

// 0x0000000142A2BF00
void* sub_0000000142A2BF00(int nArg1, unsigned short nArg2, void* pArg3, int nArg4)
{
    bcSNPrintf((char*)pArg3, nArg4, (char const*)"%d.%d.%d.%d:%u", nArg1 & 0xFF, (unsigned int)nArg1 >> 8 & 0xFF, (unsigned int)nArg1 >> 16 & 0xFF, (unsigned int)nArg1 >> 24 & 0xFF, nArg2);
    return pArg3;
}
