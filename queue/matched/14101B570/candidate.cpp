// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B570;
struct Object_14101B570_1;
struct Object_14101B570_2;
struct Object_14101B570_1
{
    char _unk0x00[0x8];
};
struct Object_14101B570_2
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    Object_14101B570_1 t08;                 // 0x08
};
struct Object_14101B570
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    Object_14101B570_1 t08;                 // 0x08
};

void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0

// 0x000000014101B570
void* sub_000000014101B570(Object_14101B570* pArg1, Object_14101B570_2* pArg2)
{
    pArg1->f00 = 0.0f;
    sub_00000001404EDCB0(&pArg1->t08);
    pArg1->f00 = pArg2->f00;
    pArg1->t08 = pArg2->t08;
    return pArg1;
}
