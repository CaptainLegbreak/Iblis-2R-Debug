// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527540;
struct Object_143528810;
struct Object_143528810
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_0000000143527540(Object_143527540*, int);   // 0x0000000143527540

namespace BigBuffer { void SetOffset(Object_143528810* pArg1, int offset); }

// 0x0000000143528810
void BigBuffer::SetOffset(Object_143528810* pArg1, int offset)
{
    pArg1->n18 = offset;
    if (pArg1->n18 != 0)
        sub_0000000143527540((Object_143527540*)pArg1, -1);
}
