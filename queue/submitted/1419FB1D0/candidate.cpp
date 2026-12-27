// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001419FB1D0
void* sub_00000001419FB1D0(long long first, long long n, unsigned char value)
{
    if (n <= 0)
        return (void*)first;
    memset((void*)first, value, n);
    return (void*)(first + n);
}
