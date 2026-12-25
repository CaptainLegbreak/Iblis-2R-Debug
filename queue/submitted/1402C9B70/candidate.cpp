// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014AADFBC0[];   // 0x000000014AADFBC0
void* sub_0000000141573A10(void*, void*, void*);   // 0x0000000141573A10
void sub_0000000145B64370();   // 0x0000000145B64370

// 0x00000001402C9B70
int sub_00000001402C9B70()
{
    sub_0000000141573A10(g_000000014AADFBC0, (void*)256, (void*)128);
    return atexit(sub_0000000145B64370);
}
