// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B079B70;   // 0x000000014B079B70
extern char g_000000014B079B88[];   // 0x000000014B079B88
char sub_0000000143437920(int);   // 0x0000000143437920
void sub_0000000143438600(void*, void*);   // 0x0000000143438600
void sub_0000000143438A70(void*, void*, void*, void*);   // 0x0000000143438A70

// 0x0000000143438160
void* sub_0000000143438160(int* pArg1)
{
    if (sub_0000000143437920(*pArg1))
        return nullptr;
    sub_0000000143438A70(g_000000014B079B88, (void*)sub_0000000143438600, (void*)"nfkc", pArg1);
    return g_000000014B079B70;
}
