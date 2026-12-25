// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149382088[];   // 0x0000000149382088
void* sub_0000000140473CD0(void*);   // 0x0000000140473CD0
void* sub_000000014500B1D0(void*, void*, void*, unsigned char);   // 0x000000014500B1D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014500B5B0
void* sub_000000014500B5B0(void** pArg1, void* pArg2, void* pArg3)
{
    sub_000000014500B1D0(pArg1, pArg2, sub_0000000140473CD0(pArg3), 1);
    *pArg1 = g_0000000149382088;
    return pArg1;
}
