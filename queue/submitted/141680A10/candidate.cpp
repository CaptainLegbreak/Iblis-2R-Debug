// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;

extern void* g_000000014ABD5040;   // 0x000000014ABD5040
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000141680B30(void*, void*);   // 0x0000000141680B30

// 0x0000000141680A10
void sub_0000000141680A10(D2RLoadingStrc* pArg1)
{
    sub_0000000141680B30(pArg1, g_000000014ABD5040);
    OnOpened(pArg1);
}
