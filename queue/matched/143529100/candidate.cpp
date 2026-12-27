// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_0000000143521EB0(void*, void*, unsigned int, void*);   // 0x0000000143521EB0
// iblis: differs this caller does not show the class behind the pointer

namespace BigNum { void* ToBinaryBuffer(void** pArg1, long long data, int bytes); }

// 0x0000000143529100
void* BigNum::ToBinaryBuffer(void** pArg1, long long data, int bytes)
{
    unsigned int actual;
    sub_0000000143521EB0(*pArg1, (void*)data, bytes, &actual);
    if (actual < bytes)
        memset((void*)(data + (unsigned long long)actual), 0, bytes - actual);
    return (void*)data;
}
