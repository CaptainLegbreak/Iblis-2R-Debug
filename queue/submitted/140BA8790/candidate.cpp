// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA8790;
struct Object_140BA8790_1;
struct Object_140BA8790_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BA8790
{
    char _unk0x00[0x8];
    Object_140BA8790_1* p08;                // 0x08
};

// 0x0000000140BA8790
void* sub_0000000140BA8790(Object_140BA8790* pArg1)
{
    return &pArg1->p08->n10;
}
