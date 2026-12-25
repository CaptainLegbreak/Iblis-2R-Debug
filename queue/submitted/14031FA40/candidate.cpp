// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_14031FA40;
struct Object_14031FA40
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014B846540[];   // 0x000000014B846540
void* sub_0000000143F9EDB0(void*, unsigned char);   // 0x0000000143F9EDB0
void sub_0000000145B79530();   // 0x0000000145B79530

// 0x000000014031FA40
int sub_000000014031FA40()
{
    Object_14031FA40 tLocal1 = {};
    sub_0000000143F9EDB0(g_000000014B846540, tLocal1.n00);
    return atexit(sub_0000000145B79530);
}
