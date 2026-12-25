// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014B7FF2B0[];   // 0x000000014B7FF2B0
void* sub_0000000143E9DC70(void*, void*, void*);   // 0x0000000143E9DC70
void sub_0000000145B77950();   // 0x0000000145B77950

// 0x000000014031DA60
int sub_000000014031DA60()
{
    sub_0000000143E9DC70(g_000000014B7FF2B0, (void*)768, (void*)64);
    return atexit(sub_0000000145B77950);
}
