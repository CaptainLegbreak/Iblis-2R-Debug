// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143971680;
struct Object_143971680_1;
struct Object_143971680_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_143971680
{
    char _unk0x00[0x8];
    Object_143971680_1* p08;                // 0x08
};

// 0x0000000143971680
int sub_0000000143971680(Object_143971680* pArg1)
{
    return pArg1->p08->n58;
}
