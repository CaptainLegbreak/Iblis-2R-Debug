// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014350C170(void*, void*, void*, int, void*);   // 0x000000014350C170
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014350C700
int sub_000000014350C700(void* dest, int* destsize, void* pArg3, int sourcesize)
{
    int size = *destsize;
    int result = sub_000000014350C170(dest, &size, pArg3, sourcesize, nullptr);
    if (result != 0)
        return 0;
    *destsize = size;
    return 1;
}
