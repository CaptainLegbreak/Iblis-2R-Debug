// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014AF89B30[];   // 0x000000014AF89B30
void* sub_00000001414C1DC0(void*, void*);   // 0x00000001414C1DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001414C4120(void*);   // 0x00000001414C4120
void* sub_00000001420769F0(void*, void*, void*, int);   // 0x00000001420769F0
void sub_0000000145B68440();   // 0x0000000145B68440

// 0x00000001402DEBA0
int sub_00000001402DEBA0()
{
    void* pLocal1;
    sub_00000001414C1DC0(&pLocal1, nullptr);
    void* pLocal2;
    sub_00000001414C1DC0(&pLocal2, nullptr);
    sub_00000001420769F0(g_000000014AF89B30, &pLocal2, &pLocal1, -1);
    sub_00000001414C4120(&pLocal2);
    sub_00000001414C4120(&pLocal1);
    return atexit(sub_0000000145B68440);
}
