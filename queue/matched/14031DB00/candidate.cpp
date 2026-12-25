// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <intrin.h>

extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
extern char g_000000014B7AF200[];   // 0x000000014B7AF200
extern char g_000000014B7FF200[];   // 0x000000014B7FF200
extern char g_000000014B7FF248[];   // 0x000000014B7FF248
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000143E9EE90(void*);   // 0x0000000143E9EE90
void sub_0000000145B77990();   // 0x0000000145B77990

// 0x000000014031DB00
int sub_000000014031DB00()
{
    __stosb((unsigned char*)g_000000014B7AF1F0, 0, 16);
    __stosb((unsigned char*)g_000000014B7AF200, 0, 327680);
    VectorConstructorIterator(g_000000014B7AF200, 64, 0x1400, (void(*)(void*))sub_0000000143E9EE90);
    __stosb((unsigned char*)g_000000014B7FF200, 0, 72);
    sub_00000001403449C0(g_000000014B7FF248, 0);
    return atexit(sub_0000000145B77990);
}
