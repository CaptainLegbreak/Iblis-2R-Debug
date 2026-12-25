// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101ECB0;
struct Object_14101ECB0_1;
struct Object_14101ECB0_2;
struct Object_14101ECB0_2
{
    char _unk0x00[0x8];
};
struct Object_14101ECB0_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    Object_14101ECB0_2 t08;                 // 0x08
};
struct Object_14101ECB0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    Object_14101ECB0_2 t08;                 // 0x08
};

// 0x000000014101ECB0
void* sub_000000014101ECB0(Object_14101ECB0* pArg1, Object_14101ECB0_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->t08 = pArg2->t08;
    return pArg1;
}
