// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace BigBuffer {
void* Count(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same
}
namespace BigBuffer {
void Trim(void*);   // 0x00000001435288D0
// iblis: differs this caller does not show the class behind the pointer
}

// 0x0000000143522D50
int IsZero(void* pArg1)
{
    BigBuffer::Trim(pArg1);
    return !(int)(long long)BigBuffer::Count(pArg1) ? 1 : 0;
}
