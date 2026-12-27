// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* ImaAdpcmDecompress(void*, int, void*, int, int);   // 0x000000014350DAD0
// iblis: differs its result is read at the size this caller uses

// 0x000000014350F490
int sub_000000014350F490(void* dest, int* destsize, void* pArg3, int sourcesize)
{
    *destsize = (int)ImaAdpcmDecompress(dest, *destsize, pArg3, sourcesize, 2);
    return 1;
}
