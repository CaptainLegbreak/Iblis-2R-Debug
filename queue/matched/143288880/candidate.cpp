// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace pmBitmapAllocator { int Test(unsigned char** pArg1, int nArg2); }

// 0x0000000143288880
int pmBitmapAllocator::Test(unsigned char** pArg1, int nArg2)
{
    return (*pArg1)[(unsigned long long)((unsigned int)nArg2 >> 3)] & 1 << (nArg2 & 7);
}
