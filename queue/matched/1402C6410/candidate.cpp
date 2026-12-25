// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
void* sub_000000014141BA80(void*, void*, int, int);   // 0x000000014141BA80
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B63940();   // 0x0000000145B63940

// 0x00000001402C6410
int sub_00000001402C6410()
{
    sub_000000014141BA80(g_000000014AA5ADE0, FOG_GetAllocator(), 0x800, 1);
    return atexit(sub_0000000145B63940);
}
