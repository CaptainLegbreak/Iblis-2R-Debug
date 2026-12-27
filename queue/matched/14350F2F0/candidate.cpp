// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void GetCompressionLevel(int, void*, void*);   // 0x000000014350D320
// iblis: differs the types here are placeholders, and the code is the same
void* ImaAdpcmCompress(void*, int, void*, int, int, unsigned char);   // 0x000000014350D3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350F2F0
int sub_000000014350F2F0(void* dest, unsigned int* destsize, void* pArg3, int sourcesize, void* hint, int optimization)
{
    unsigned char bitspersample;
    GetCompressionLevel(optimization, &bitspersample, hint);
    unsigned int avail = *destsize;
    *destsize = (unsigned int)ImaAdpcmCompress(dest, avail, pArg3, sourcesize, 1, bitspersample);
    return *destsize <= avail ? 1 : 0;
}
