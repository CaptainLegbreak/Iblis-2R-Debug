// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001433B2D00
void* sub_00000001433B2D00(void* s, void* p, long long n)
{
    return n != 0 ? memcpy(s, p, n << 1) : s;
}
