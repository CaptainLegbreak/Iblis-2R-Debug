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

// 0x0000000143523E40
int sub_0000000143523E40(void* pArg1, unsigned int b)
{
    BigBuffer::Trim(pArg1);
    if ((unsigned int)(int)(long long)BigBuffer::Count(pArg1) > 1)
        return 1;
    else if (sub_0000000143526BE0(pArg1, 0))
        return sub_0000000143526BE0(pArg1, 0) > b ? 1 : -1;
    else
        return 0;
}
