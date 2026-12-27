// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void GetCompressionLevel(int, void*, void*);   // 0x000000014350D320
void* ImaAdpcmCompress(void*, int, void*, int, int, unsigned char);   // 0x000000014350D3A0

// 0x000000014350F2F0
int sub_000000014350F2F0(void* pArg1, unsigned int* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    unsigned char nLocal1;
    GetCompressionLevel(nArg6, &nLocal1, pArg5);
    unsigned int nLocal2 = *pArg2;
    *pArg2 = (unsigned int)ImaAdpcmCompress(pArg1, nLocal2, pArg3, nArg4, 1, nLocal1);
    return *pArg2 <= nLocal2 ? 1 : 0;
}
