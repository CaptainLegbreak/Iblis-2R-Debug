// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143979300;
struct Object_143979300_1;
struct Object_143979300_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_143979300
{
    char _unk0x00[0x8];
    Object_143979300_1* p08;                // 0x08
};

// 0x0000000143979300
int sub_0000000143979300(Object_143979300* pArg1)
{
    return pArg1->p08->n40;
}
