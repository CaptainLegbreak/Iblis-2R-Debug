// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143971660;
struct Object_143971660_1;
struct Object_143971660_1
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_143971660
{
    char _unk0x00[0x8];
    Object_143971660_1* p08;                // 0x08
};

// 0x0000000143971660
int sub_0000000143971660(Object_143971660* pArg1)
{
    return pArg1->p08->n54;
}
