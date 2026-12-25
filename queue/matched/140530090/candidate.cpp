// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140530090;
struct Object_1405308E0;
struct Object_140530090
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
    unsigned char n200;                     // 0x200
};

void* sub_000000014052F930(void*);   // 0x000000014052F930
void* sub_00000001405308E0(Object_1405308E0*);   // 0x00000001405308E0

// 0x0000000140530090
void* sub_0000000140530090(Object_140530090* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->f08 = 2.0f;
    pArg1->f0C = 6.0f;
    pArg1->n10 = 0;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    pArg1->n19 = 0;
    pArg1->n1A = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->f28 = 0.0f;
    pArg1->f2C = 0.0f;
    pArg1->n30 = 0;
    pArg1->n31 = 0;
    pArg1->n32 = 0;
    pArg1->n34 = 160;
    pArg1->n38 = 0;
    sub_000000014052F930(&pArg1->n40);
    sub_000000014052F930(&pArg1->n120);
    sub_00000001405308E0((Object_1405308E0*)(&pArg1->n200));
    return pArg1;
}
