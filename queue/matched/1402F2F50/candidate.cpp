// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_000000014B0249F0[];   // 0x000000014B0249F0
void* sub_000000014301F910(void*, void*, int, int);   // 0x000000014301F910
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B6AC10();   // 0x0000000145B6AC10

// 0x00000001402F2F50
int sub_00000001402F2F50()
{
    sub_000000014301F910(g_000000014B0249F0, FOG_GetAllocator(), 0x800, 2);
    return atexit(sub_0000000145B6AC10);
}
