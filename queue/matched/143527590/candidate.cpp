// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527590;
struct Object_143527590
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

int sub_0000000143527150(void*);   // 0x0000000143527150

namespace BigBuffer { int IsUsed(Object_143527590* pArg1, int index); }

// 0x0000000143527590
int BigBuffer::IsUsed(Object_143527590* pArg1, int index)
{
    return (unsigned int)(index + pArg1->n18) < sub_0000000143527150(pArg1) ? 1 : 0;
}
