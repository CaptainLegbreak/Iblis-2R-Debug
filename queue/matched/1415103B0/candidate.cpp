// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415103B0;
struct Object_1415103B0_1;
struct Object_1415103B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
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
    float f30;                              // 0x30
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    float f50;                              // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
};
struct Object_1415103B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141539160(void*);   // 0x0000000141539160
void* sub_000000014153D5C0(void*, void*);   // 0x000000014153D5C0

// 0x00000001415103B0
void sub_00000001415103B0(Object_1415103B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1415103B0_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.f04 = 0.0f;
    tLocal2.f08 = -32.17405f;
    tLocal2.f0C = 0.0f;
    tLocal2.f10 = 0.0f;
    tLocal2.f14 = 0.0f;
    tLocal2.f18 = 0.0f;
    tLocal2.f1C = 1.0f;
    tLocal2.f20 = 1.0f;
    tLocal2.f24 = 1.0f;
    tLocal2.f28 = 0.0f;
    tLocal2.f2C = 0.0f;
    tLocal2.f30 = 1.0f;
    tLocal2.f34 = 0.9f;
    tLocal2.f38 = 0.1f;
    tLocal2.f3C = 0.2f;
    tLocal2.f40 = 1.0f;
    tLocal2.f44 = 1.0f;
    tLocal2.f48 = 0.0f;
    tLocal2.f4C = 0.0f;
    tLocal2.f50 = 0.0f;
    tLocal2.f54 = 0.0f;
    tLocal2.f58 = 0.7f;
    tLocal2.n5C = 1;
    sub_000000014153D5C0(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141539160(&pArg1->n48);
}
