// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D4E0;
struct Object_14101D4E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    unsigned char n20;                      // 0x20
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x000000014101D4E0
void* sub_000000014101D4E0(Object_14101D4E0* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n01 = 1;
    pArg1->n02 = 1;
    pArg1->n03 = 0;
    pArg1->n04 = 1;
    pArg1->n05 = 1;
    pArg1->n06 = 1;
    pArg1->n08 = 1;
    pArg1->n0C = 0;
    pArg1->n0D = 2;
    pArg1->f10 = 0.0f;
    pArg1->f14 = 16.0f;
    pArg1->f18 = 0.0f;
    pArg1->f1C = 0.0f;
    sub_000000014101D1C0(&pArg1->n20);
    return pArg1;
}
