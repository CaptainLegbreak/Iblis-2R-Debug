// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

extern char g_000000014AA5AE80[];   // 0x000000014AA5AE80
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014141BD60(void*);   // 0x000000014141BD60
void sub_0000000145B639C0();   // 0x0000000145B639C0

// 0x00000001402C64F0
int sub_00000001402C64F0()
{
    VectorConstructorIterator(g_000000014AA5AE80, 0xB3C8, 2, (void(*)(void*))sub_000000014141BD60);
    return atexit(sub_0000000145B639C0);
}
