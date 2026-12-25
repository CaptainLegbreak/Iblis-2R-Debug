// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415751A0;
struct Object_1415751A0_1;
struct Object_1415751A0_2;
struct Object_1415751A0_3;
struct Object_1415751A0_3
{
    char _unk0x00[0xC];
};
struct Object_1415751A0_1
{
    char _unk0x00[0xC];
};
struct Object_1415751A0_2
{
    Object_1415751A0_1 t00;                 // 0x00
    Object_1415751A0_3 t0C;                 // 0x0C
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    int n30;                                // 0x30
    short n34;                              // 0x34
    short n36;                              // 0x36
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    unsigned char n40;                      // 0x40
};
struct Object_1415751A0
{
    Object_1415751A0_1 t00;                 // 0x00
    Object_1415751A0_3 t0C;                 // 0x0C
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    int n30;                                // 0x30
    short n34;                              // 0x34
    short n36;                              // 0x36
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    unsigned char n40;                      // 0x40
};

void* sub_00000001415744B0(void*, void*);   // 0x00000001415744B0

// 0x00000001415751A0
void* sub_00000001415751A0(Object_1415751A0* pArg1, Object_1415751A0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t0C = pArg2->t0C;
    pArg1->f18 = pArg2->f18;
    pArg1->f1C = pArg2->f1C;
    pArg1->f20 = pArg2->f20;
    pArg1->f24 = pArg2->f24;
    pArg1->f28 = pArg2->f28;
    pArg1->f2C = pArg2->f2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n36 = pArg2->n36;
    pArg1->f38 = pArg2->f38;
    pArg1->f3C = pArg2->f3C;
    void* pLocal1 = &pArg1->n40;
    sub_00000001415744B0(pLocal1, &pArg2->n40);
    return pArg1;
}
