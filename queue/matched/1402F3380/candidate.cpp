// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <intrin.h>

extern char g_000000014B024AF0[];   // 0x000000014B024AF0
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void sub_0000000145B6ACE0();   // 0x0000000145B6ACE0

// 0x00000001402F3380
int sub_00000001402F3380()
{
    __stosb((unsigned char*)g_000000014B024AF0, 0, 8424);
    VectorConstructorIterator((long long)g_000000014B024AF0, 936, 9, (void(*)(void*))sub_0000000142C98010);
    return atexit(sub_0000000145B6ACE0);
}
