// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_000000014B7AF1D0[];   // 0x000000014B7AF1D0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143E9E220(void*, void*);   // 0x0000000143E9E220
void sub_0000000145B77970();   // 0x0000000145B77970

// 0x000000014031DAA0
int sub_000000014031DAA0()
{
    sub_0000000143E9E220(g_000000014B7AF1D0, FOG_GetAllocator());
    return atexit(sub_0000000145B77970);
}
