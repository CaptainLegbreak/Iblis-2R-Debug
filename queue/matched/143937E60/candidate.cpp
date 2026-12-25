// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143937E60;
struct Object_143937E60_1;
struct Object_143937E60_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_143937E60
{
    char _unk0x00[0x8];
    Object_143937E60_1* p08;                // 0x08
};

// 0x0000000143937E60
int sub_0000000143937E60(Object_143937E60* pArg1)
{
    return pArg1->p08->n50;
}
