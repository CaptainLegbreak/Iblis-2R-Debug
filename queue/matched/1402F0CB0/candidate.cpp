// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_000000014B023E90[];   // 0x000000014B023E90
void* sub_0000000142F6B640(void*, void*, int, int);   // 0x0000000142F6B640
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B6A610();   // 0x0000000145B6A610

// 0x00000001402F0CB0
int sub_00000001402F0CB0()
{
    sub_0000000142F6B640(g_000000014B023E90, FOG_GetAllocator(), 0x1400, 1);
    return atexit(sub_0000000145B6A610);
}
