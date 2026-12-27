// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014350C000(void*, void*, void*, int, int);   // 0x000000014350C000
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350C650
int sub_000000014350C650(void* dest, int* destsize, void* pArg3, int sourcesize, int* hint, int optimization)
{
    int compression;
    switch (optimization)
    {
    case 1:
        compression = 9;
        break;
    case 2:
        compression = 1;
        break;
    default:
        compression = -1;
    }
    int finalsize = *destsize;
    if (sub_000000014350C000(dest, &finalsize, pArg3, sourcesize, compression))
        return 0;
    *destsize = finalsize;
    *hint = 0;
    return 1;
}
