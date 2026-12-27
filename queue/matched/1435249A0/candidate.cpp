// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void* sub_0000000143526A90(void*, void*);   // 0x0000000143526A90
// iblis: differs the types here are placeholders, and the code is the same
namespace BigStack {
void* MakeDistinct(void*, void*, int);   // 0x0000000143527600
}
namespace BigStack {
void UnmakeDistinct(void*, void*, void*);   // 0x0000000143528930
}

// 0x00000001435249A0
void Pow(void* pArg1, void* b, unsigned int c, void* stack)
{
    unsigned int bit = c;
    while (bit & bit - 1)
    {
        bit &= bit - 1;
    }
    void* aa = BigStack::MakeDistinct(stack, pArg1, pArg1 == b ? 1 : 0);
    sub_0000000143526A90(aa, b);
    while (bit > 1)
    {
        sub_0000000143522F30(aa, aa, aa, stack);
        bit >>= 1;
        if (bit & c)
            sub_0000000143522F30(aa, aa, b, stack);
    }
    BigStack::UnmakeDistinct(stack, pArg1, aa);
}
