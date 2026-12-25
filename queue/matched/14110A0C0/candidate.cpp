// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110A080;
struct Object_14110A0C0;
struct Object_14110A0C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5];
    unsigned short n46;                 // 0x46
    unsigned short n48;                 // 0x48
    short n4A;                          // 0x4A
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    unsigned char n4F;                  // 0x4F
};

void* sub_000000014110A080(Object_14110A080*);   // 0x000000014110A080
void* sub_000000014110A280(void*);   // 0x000000014110A280

// 0x000000014110A0C0
void* sub_000000014110A0C0(Object_14110A0C0* pArg1)
{
    sub_000000014110A280(&pArg1->n00);
    sub_000000014110A080((Object_14110A080*)(&pArg1->n40));
    pArg1->f08 = 0.600000024f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 0.200000003f;
    pArg1->f14 = 1.0f;
    pArg1->f18 = 1.0f;
    pArg1->f1C = 1.0f;
    pArg1->f20 = 0.0f;
    pArg1->f24 = 0.0f;
    pArg1->f28 = 1.0f;
    pArg1->f2C = 0.0f;
    pArg1->f30 = 0.328083992f;
    pArg1->f34 = 3.402823466e+38f;
    pArg1->f38 = 10.0f;
    pArg1->f3C = 0.699999988f;
    pArg1->n46 = 0;
    pArg1->n48 = 0;
    pArg1->n4A = -1;
    pArg1->n4C = 0;
    pArg1->n4D = 1;
    pArg1->n4E = 0;
    pArg1->n4F = 255;
    return pArg1;
}
