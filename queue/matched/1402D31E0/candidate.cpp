// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct IAllocator_415AEB00;

extern int g_0000000149A42170;   // 0x0000000149A42170
extern char g_000000014AF74C30[];   // 0x000000014AF74C30
void* sub_00000001419D2950(void*, void*, int, int);   // 0x00000001419D2950
// iblis: differs this caller does not show the class behind the pointer
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
void sub_0000000145B675E0();   // 0x0000000145B675E0

// 0x00000001402D31E0
int sub_00000001402D31E0()
{
    int nLocal1 = g_0000000149A42170;
    IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
    sub_00000001419D2950(g_000000014AF74C30, pLocal2, nLocal1, 1);
    return atexit(sub_0000000145B675E0);
}
