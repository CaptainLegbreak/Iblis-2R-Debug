// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_000000014B027490[];   // 0x000000014B027490
void* sub_000000014309E3A0(void*, void*, int, int);   // 0x000000014309E3A0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B6AF10();   // 0x0000000145B6AF10

// 0x00000001402F3EA0
int sub_00000001402F3EA0()
{
    sub_000000014309E3A0(g_000000014B027490, FOG_GetAllocator(), 0x1000, 1);
    return atexit(sub_0000000145B6AF10);
}
