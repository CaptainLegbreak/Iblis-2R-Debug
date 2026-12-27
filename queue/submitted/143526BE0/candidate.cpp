// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526BE0;
struct Object_143526BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
};

void* sub_0000000143526B30(void*, void*);   // 0x0000000143526B30
// iblis: differs the types here are placeholders, and the code is the same
namespace BigBuffer {
int IsUsed(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143526BE0
int sub_0000000143526BE0(Object_143526BE0* pArg1, int index)
{
    return BigBuffer::IsUsed(pArg1, index) ? *(int*)sub_0000000143526B30(&pArg1->n00, (void*)(unsigned long long)(unsigned int)(index + pArg1->n18)) : 0;
}
