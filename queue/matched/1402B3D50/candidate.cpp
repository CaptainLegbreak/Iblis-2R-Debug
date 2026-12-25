// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149D46FE0[];   // 0x0000000149D46FE0
void* sub_000000014046CC40(void*, void*, int, int);   // 0x000000014046CC40
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B5E8B0();   // 0x0000000145B5E8B0

// 0x00000001402B3D50
int sub_00000001402B3D50()
{
    sub_000000014046CC40(g_0000000149D46FE0, FOG_GetAllocator(), 64, 1);
    return atexit(sub_0000000145B5E8B0);
}
