// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143233AE0;
struct Object_143233AE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000143233AE0
int sub_0000000143233AE0(Object_143233AE0* pArg1)
{
    return (pArg1->n08 & 0x200) > 0 ? 1 : 0;
}
