// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F9F0;
struct Object_14052F9F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    int n30;                                // 0x30
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xDF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xDF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xDF];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0xDF];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0xDF];
    unsigned char n4A8;                     // 0x4A8
};

void* sub_000000014052F930(void*);   // 0x000000014052F930

// 0x000000014052F9F0
void* sub_000000014052F9F0(Object_14052F9F0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 1;
    pArg1->f04 = 6.0f;
    pArg1->f08 = 1e+03f;
    pArg1->f0C = 4e+02f;
    pArg1->f10 = 3e+01f;
    pArg1->f14 = 1.2f;
    pArg1->f18 = 25.0f;
    pArg1->f1C = 0.0f;
    pArg1->f20 = 0.2f;
    pArg1->f24 = 0.1f;
    pArg1->f28 = 0.5f;
    pArg1->f2C = 1.0f;
    pArg1->n30 = 0xFA0;
    pArg1->f34 = 0.8f;
    pArg1->f38 = 0.00225f;
    pArg1->f3C = 0.00625f;
    pArg1->n40 = 400;
    pArg1->n44 = 1;
    sub_000000014052F930(&pArg1->n48);
    sub_000000014052F930(&pArg1->n128);
    sub_000000014052F930(&pArg1->n208);
    sub_000000014052F930(&pArg1->n2E8);
    sub_000000014052F930(&pArg1->n3C8);
    sub_000000014052F930(&pArg1->n4A8);
    return pArg1;
}
