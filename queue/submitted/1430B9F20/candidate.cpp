// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143058D70;
struct Object_1430B9F20;
struct Object_1430B9F20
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
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0xC];
    unsigned char n50;                      // 0x50
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000143058D70(Object_143058D70*);   // 0x0000000143058D70

// 0x00000001430B9F20
void* sub_00000001430B9F20(Object_1430B9F20* pArg1)
{
    pArg1->f00 = 1e+01f;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 1.0f;
    pArg1->f0C = 1.0f;
    pArg1->f10 = 1.0f;
    pArg1->f14 = 0.3f;
    pArg1->f18 = 1.57f;
    pArg1->f1C = 1.0f;
    pArg1->f20 = 1.0f;
    pArg1->f24 = 5.0f;
    pArg1->f28 = 1.0f;
    pArg1->f2C = 7.0f;
    pArg1->n30 = 0;
    pArg1->n34 = 1;
    pArg1->n38 = 0;
    pArg1->n3C = 1;
    pArg1->n40 = 1;
    VectorConstructorIterator(&pArg1->n50, 80, 3, (void(*)(void*))sub_0000000143058D70);
    return pArg1;
}
