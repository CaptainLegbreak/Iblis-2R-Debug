// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143937E40;
struct Object_143937E40_1;
struct Object_143937E40_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143937E40
{
    char _unk0x00[0x8];
    Object_143937E40_1* p08;                // 0x08
};

// 0x0000000143937E40
void* sub_0000000143937E40(Object_143937E40* pArg1)
{
    return &pArg1->p08->n30;
}
