// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <intrin.h>

extern char g_000000014AAC4000[];   // 0x000000014AAC4000
void* sub_000000014145BF50(void*);   // 0x000000014145BF50
void sub_0000000145B63C90();   // 0x0000000145B63C90

// 0x00000001402C7DD0
int sub_00000001402C7DD0()
{
    __stosb((unsigned char*)g_000000014AAC4000, 0, 61448);
    sub_000000014145BF50(g_000000014AAC4000);
    return atexit(sub_0000000145B63C90);
}
