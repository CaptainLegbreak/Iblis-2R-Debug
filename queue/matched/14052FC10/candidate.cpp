// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F6D0;
struct Object_14052F6D0_1;
struct Object_14052FC10;
struct Object_14052FC10_1;
struct Object_14052FC10_2;
struct Object_14052FC10_2
{
    char _unk0x00[0xC];
};
struct Object_14052FC10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x1];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xDF];
    Object_14052FC10_2 t200;                // 0x200
};
struct Object_14052FC10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    char _unk0x1B[0x1];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xDF];
    Object_14052FC10_2 t200;                // 0x200
};

void* sub_000000014052F6D0(Object_14052F6D0*, Object_14052F6D0_1*);   // 0x000000014052F6D0

// 0x000000014052FC10
void* sub_000000014052FC10(Object_14052FC10* pArg1, Object_14052FC10_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->f08 = pArg2->f08;
    pArg1->f0C = pArg2->f0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n19 = pArg2->n19;
    pArg1->n1A = pArg2->n1A;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->f28 = pArg2->f28;
    pArg1->f2C = pArg2->f2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n31 = pArg2->n31;
    pArg1->n32 = pArg2->n32;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    Object_14052F6D0* pLocal1 = (Object_14052F6D0*)(&pArg1->n40);
    sub_000000014052F6D0(pLocal1, (Object_14052F6D0_1*)(&pArg2->n40));
    Object_14052F6D0* pLocal2 = (Object_14052F6D0*)(&pArg1->n120);
    sub_000000014052F6D0(pLocal2, (Object_14052F6D0_1*)(&pArg2->n120));
    pArg1->t200 = pArg2->t200;
    return pArg1;
}
