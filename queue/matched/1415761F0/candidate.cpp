// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141575E20;
struct Object_1415761F0;
struct Object_1415761F0_1;
struct Object_1415761F0_2;
struct Object_1415761F0_2
{
    char _unk0x00[0xC];
};
struct Object_1415761F0_1
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    Object_1415761F0_2 t10;                 // 0x10
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    unsigned char n45;                      // 0x45
    char _unk0x46[0x2];
    int n48;                                // 0x48
};
struct Object_1415761F0
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    Object_1415761F0_2 t10;                 // 0x10
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    unsigned char n45;                      // 0x45
    char _unk0x46[0x2];
    int n48;                                // 0x48
};
struct Object_141575E20
{
    void operator=(void*);   // 0x0000000141575E20
};

// 0x00000001415761F0
void* sub_00000001415761F0(Object_1415761F0* pArg1, Object_1415761F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->f04 = pArg2->f04;
    pArg1->f08 = pArg2->f08;
    pArg1->f0C = pArg2->f0C;
    pArg1->t10 = pArg2->t10;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->f28 = pArg2->f28;
    pArg1->f2C = pArg2->f2C;
    pArg1->f30 = pArg2->f30;
    pArg1->f34 = pArg2->f34;
    ((Object_141575E20*)(&pArg1->n38))->operator=(&pArg2->n38);
    pArg1->n40 = pArg2->n40;
    pArg1->n44 = pArg2->n44;
    pArg1->n45 = pArg2->n45;
    pArg1->n48 = pArg2->n48;
    return pArg1;
}
