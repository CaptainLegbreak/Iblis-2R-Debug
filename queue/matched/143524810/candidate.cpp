// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
namespace BigBuffer {
void* Count(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same
}
namespace BigBuffer {
void Trim(void*);   // 0x00000001435288D0
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143524810
int IsOdd(void* pArg1)
{
    BigBuffer::Trim(pArg1);
    return (unsigned int)(int)(long long)BigBuffer::Count(pArg1) >= 1 && sub_0000000143526BE0(pArg1, 0) & 1 ? 1 : 0;
}
