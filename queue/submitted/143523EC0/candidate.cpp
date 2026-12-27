// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
namespace BigBuffer {
int IsUsed(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143523EC0
int sub_0000000143523EC0(void* pArg1, void* b)
{
    int nLocal1 = 0;
    for (int index = 0; BigBuffer::IsUsed(pArg1, index) || BigBuffer::IsUsed(b, index); ++index)
    {
        if (sub_0000000143526BE0(pArg1, index) != sub_0000000143526BE0(b, index))
            nLocal1 = (unsigned int)sub_0000000143526BE0(pArg1, index) > sub_0000000143526BE0(b, index) ? 1 : -1;
    }
    return nLocal1;
}
