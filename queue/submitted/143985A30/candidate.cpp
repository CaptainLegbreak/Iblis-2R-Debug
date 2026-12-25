// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143985A30;
struct Object_143985A30_1;
struct Object_143985A30_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_143985A30
{
    char _unk0x00[0x8];
    Object_143985A30_1* p08;                // 0x08
};

// 0x0000000143985A30
void* sub_0000000143985A30(Object_143985A30* pArg1)
{
    return &pArg1->p08->nA0;
}
