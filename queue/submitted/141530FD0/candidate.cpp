// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141530FD0;
struct Object_141530FD0_1;
struct Object_141530FD0_2;
struct Object_141530FD0_2
{
    char _unk0x00[0xC];
};
struct Object_141530FD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    Object_141530FD0_2 t0C;                 // 0x0C
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
};
struct Object_141530FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    Object_141530FD0_2 t0C;                 // 0x0C
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
};

// 0x0000000141530FD0
unsigned char sub_0000000141530FD0(void* pArg1, int nArg2, Object_141530FD0_1* pArg3, Object_141530FD0* pArg4)
{
    pArg4->n00 = pArg3->n00;
    pArg4->f04 = pArg3->f04;
    pArg4->n08 = pArg3->n08;
    pArg4->t0C = pArg3->t0C;
    pArg4->f18 = pArg3->f18;
    pArg4->f1C = pArg3->f1C;
    pArg4->f20 = pArg3->f20;
    pArg4->f24 = pArg3->f24;
    return 1;
}
