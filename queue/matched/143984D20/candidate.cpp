// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143984D20;
struct Object_143984D20_1;
struct Object_143984D20_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143984D20
{
    char _unk0x00[0x8];
    Object_143984D20_1* p08;                // 0x08
};

// 0x0000000143984D20
void* sub_0000000143984D20(Object_143984D20* pArg1)
{
    return &pArg1->p08->n40;
}
