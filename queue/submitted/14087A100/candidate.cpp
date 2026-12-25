// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087A100;
struct Object_14087A100
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    float f10;                              // 0x10
    float f14;                              // 0x14
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

void* sub_00000001403D4670(void*, float, float);   // 0x00000001403D4670
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014087A100
void* sub_000000014087A100(Object_14087A100* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->f10 = 0.0f;
    pArg1->f14 = 0.0f;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_00000001403D4670(pLocal1, 0.0f, 0.0f);
    pArg1->n28 = -8355712;
    pArg1->n2C = 1;
    return pArg1;
}
