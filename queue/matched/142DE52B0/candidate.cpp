// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE4E90;
struct Object_142DE4E90_2;
struct Object_142DE52B0;
struct Object_142DE52B0_1;
struct Object_142DE52B0_2;
struct Object_142DE52B0_3;
struct Object_142DE52B0_4;
struct Object_142DE52B0_5;
struct Object_142DE52B0_5
{
    char _unk0x00[0x4];
};
struct Object_142DE52B0_4
{
    char _unk0x00[0x4];
};
struct Object_142DE52B0_3
{
    char _unk0x00[0x4];
};
struct Object_142DE52B0_2
{
    char _unk0x00[0x4];
};
struct Object_142DE52B0_1
{
    char _unk0x00[0x4];
};
struct Object_142DE52B0
{
    char _unk0x00[0x4];
};
struct Object_142DE4E90
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    float f50;                              // 0x50
    Object_142DE52B0 t54;                   // 0x54
    Object_142DE52B0_1 t58;                 // 0x58
    Object_142DE52B0_2 t5C;                 // 0x5C
    Object_142DE52B0_3 t60;                 // 0x60
    Object_142DE52B0_4 t64;                 // 0x64
    Object_142DE52B0_5 t68;                 // 0x68
};
struct Object_142DE4E90_2
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    float f50;                              // 0x50
    Object_142DE52B0 t54;                   // 0x54
    Object_142DE52B0_1 t58;                 // 0x58
    Object_142DE52B0_2 t5C;                 // 0x5C
    Object_142DE52B0_3 t60;                 // 0x60
    Object_142DE52B0_4 t64;                 // 0x64
    Object_142DE52B0_5 t68;                 // 0x68
};

void* sub_0000000142DE4110(void*, void*);   // 0x0000000142DE4110
void* sub_0000000142DE4E90(Object_142DE4E90*, Object_142DE4E90_2*);   // 0x0000000142DE4E90

// 0x0000000142DE52B0
void* sub_0000000142DE52B0(Object_142DE4E90* pArg1, Object_142DE4E90_2* pArg2)
{
    sub_0000000142DE4E90(pArg1, pArg2);
    pArg1->n40 = pArg2->n40;
    sub_0000000142DE4110(&pArg1->n48, &pArg2->n48);
    pArg1->f50 = pArg2->f50;
    pArg1->t54 = pArg2->t54;
    pArg1->t58 = pArg2->t58;
    pArg1->t5C = pArg2->t5C;
    pArg1->t60 = pArg2->t60;
    pArg1->t64 = pArg2->t64;
    pArg1->t68 = pArg2->t68;
    return pArg1;
}
