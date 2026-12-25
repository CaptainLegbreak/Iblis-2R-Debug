// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_000000014B0783D0[];   // 0x000000014B0783D0
void* sub_0000000143161790(void*, void*, int, int);   // 0x0000000143161790
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B6C220();   // 0x0000000145B6C220

// 0x00000001402FB330
int sub_00000001402FB330()
{
    sub_0000000143161790(g_000000014B0783D0, FOG_GetAllocator(), 0x2000, 1);
    return atexit(sub_0000000145B6C220);
}
