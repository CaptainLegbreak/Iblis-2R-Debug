// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B870;
struct Object_14101B870_1;
struct Object_14101B870_1
{
    char _unk0x00[0x10];
};
struct Object_14101B870
{
    Object_14101B870_1 t00;                 // 0x00
    Object_14101B870_1 t10;                 // 0x10
    Object_14101B870_1 t20;                 // 0x20
    Object_14101B870_1 t30;                 // 0x30
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

extern Object_14101B870_1 g_00000001499F5678;   // 0x00000001499F5678

// 0x000000014101B870
void* sub_000000014101B870(Object_14101B870* pArg1)
{
    pArg1->t00 = g_00000001499F5678;
    pArg1->t10 = g_00000001499F5678;
    pArg1->t20 = g_00000001499F5678;
    pArg1->t30 = g_00000001499F5678;
    pArg1->n40 = 3;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n50 = 0;
    return pArg1;
}
