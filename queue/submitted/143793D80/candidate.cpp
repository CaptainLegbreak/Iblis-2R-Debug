// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000143793D80
void* sub_0000000143793D80(void** arr)
{
    long long len = 1;
    void** p = arr;
    while (*p)
    {
        if (p != arr)
            ++len;
        void* pLocal3 = *p;
        ++p;
        len = len + strlen((const char*)pLocal3);
    }
    return (void*)len;
}
