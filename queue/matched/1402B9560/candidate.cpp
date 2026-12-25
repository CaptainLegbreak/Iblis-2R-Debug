// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern char g_0000000149DC73A0[];   // 0x0000000149DC73A0
void* sub_00000001405482F0(void*, void*, int, int);   // 0x00000001405482F0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000145B5F460();   // 0x0000000145B5F460

// 0x00000001402B9560
int sub_00000001402B9560()
{
    sub_00000001405482F0(g_0000000149DC73A0, FOG_GetAllocator(), 0x400, 1);
    return atexit(sub_0000000145B5F460);
}
