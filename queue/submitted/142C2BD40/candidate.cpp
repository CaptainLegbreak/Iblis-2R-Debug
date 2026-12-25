// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413D4980;
struct Object_142C2BD40;
struct Object_142C2BD40_1;
struct Object_142C2BD40_1
{
    float f00;                              // 0x00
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
    float f5C;                              // 0x5C
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    char _unk0x6C[0x4];
};
struct Object_142C2BD40
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D4980(Object_1413D4980*);   // 0x00000001413D4980
void* sub_0000000142CF4C40(void*, void*);   // 0x0000000142CF4C40

// 0x0000000142C2BD40
void sub_0000000142C2BD40(Object_142C2BD40* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2BD40_1 tLocal2;
    tLocal2.f00 = 0.05f;
    tLocal2.f04 = 0.1f;
    tLocal2.f08 = 0.1f;
    tLocal2.f0C = 0.1f;
    tLocal2.f10 = 0.05f;
    tLocal2.f14 = 0.1f;
    tLocal2.f18 = 0.1f;
    tLocal2.f1C = 0.1f;
    tLocal2.f20 = 8.0f;
    tLocal2.f24 = 1e+01f;
    tLocal2.f28 = 1.0f;
    tLocal2.f2C = 1.0f;
    tLocal2.f30 = 1.0f;
    tLocal2.f34 = 2.0f;
    tLocal2.f38 = 1.0f;
    tLocal2.f3C = 1.0f;
    tLocal2.f40 = 5.0f;
    tLocal2.f44 = 2.0f;
    tLocal2.f48 = 1.0f;
    tLocal2.f4C = 9e+01f;
    tLocal2.f50 = 1.0f;
    tLocal2.f54 = 1.0f;
    tLocal2.f58 = 1.0f;
    tLocal2.f5C = 7.0f;
    tLocal2.f60 = 1.0f;
    tLocal2.f64 = 1.0f;
    tLocal2.f68 = 0.19f;
    sub_0000000142CF4C40(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D4980((Object_1413D4980*)(&pArg1->n48));
}
