// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE4E90;
struct Object_142DE4E90_1;
struct Object_142DE4E90_2;
struct Object_142DE4E90_3;
struct Object_142DE4E90_4;
struct Object_142DE4E90_5;
struct Object_142DE4E90_5
{
    char _unk0x00[0x2];
};
struct Object_142DE4E90_4
{
    char _unk0x00[0x4];
};
struct Object_142DE4E90_3
{
    char _unk0x00[0x4];
};
struct Object_142DE4E90_1
{
    char _unk0x00[0x4];
};
struct Object_142DE4E90_2
{
    Object_142DE4E90_1 t00;                 // 0x00
    Object_142DE4E90_3 t04;                 // 0x04
    Object_142DE4E90_4 t08;                 // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    float f20;                              // 0x20
    Object_142DE4E90_5 t24;                 // 0x24
    unsigned char n26;                      // 0x26
    char _unk0x27[0x1];
    int n28;                                // 0x28
    float f2C;                              // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_142DE4E90
{
    Object_142DE4E90_1 t00;                 // 0x00
    Object_142DE4E90_3 t04;                 // 0x04
    Object_142DE4E90_4 t08;                 // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    float f20;                              // 0x20
    Object_142DE4E90_5 t24;                 // 0x24
    unsigned char n26;                      // 0x26
    char _unk0x27[0x1];
    int n28;                                // 0x28
    float f2C;                              // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void* sub_0000000142DE3EA0(void*, void*);   // 0x0000000142DE3EA0

// 0x0000000142DE4E90
void* sub_0000000142DE4E90(Object_142DE4E90* pArg1, Object_142DE4E90_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t04 = pArg2->t04;
    pArg1->t08 = pArg2->t08;
    sub_0000000142DE3EA0(&pArg1->n10, &pArg2->n10);
    pArg1->f20 = pArg2->f20;
    pArg1->t24 = pArg2->t24;
    pArg1->n26 = pArg2->n26;
    pArg1->n28 = pArg2->n28;
    pArg1->f2C = pArg2->f2C;
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
