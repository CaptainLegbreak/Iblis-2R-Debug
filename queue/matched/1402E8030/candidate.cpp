// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1402E8030;
struct Object_1402E8030
{
    void* _unk0x00[2];
};

extern char g_000000014AFB66B0[];   // 0x000000014AFB66B0
void* sub_00000001414C1DC0(void*, void*);   // 0x00000001414C1DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001414C4120(void*);   // 0x00000001414C4120
void* sub_0000000142821900(void*, void*, int);   // 0x0000000142821900
void sub_0000000145B686E0();   // 0x0000000145B686E0

// 0x00000001402E8030
int sub_00000001402E8030()
{
    Object_1402E8030 tLocal1;
    sub_00000001414C1DC0(&tLocal1, nullptr);
    sub_0000000142821900(g_000000014AFB66B0, &tLocal1, -1);
    sub_00000001414C4120(&tLocal1);
    return atexit(sub_0000000145B686E0);
}
