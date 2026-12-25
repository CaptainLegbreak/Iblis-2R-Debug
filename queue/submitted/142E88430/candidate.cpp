// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E88430;
struct Object_142E88430_1;
struct Object_142E88430_1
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
};
struct Object_142E88430
{
    char _unk0x00[0x5C];
    float f5C;                              // 0x5C
    float f60;                              // 0x60
    float f64;                              // 0x64
    float f68;                              // 0x68
    float f6C;                              // 0x6C
    float f70;                              // 0x70
    float f74;                              // 0x74
    float f78;                              // 0x78
};

// 0x0000000142E88430
void sub_0000000142E88430(Object_142E88430* pArg1, Object_142E88430_1* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        pArg1->f5C = pArg2->f00;
        pArg1->f60 = pArg2->f04;
        pArg1->f64 = pArg2->f08;
        pArg1->f68 = pArg2->f0C;
        pArg1->f74 = pArg2->f10;
        pArg1->f78 = pArg2->f14;
        break;
    case 1:
        pArg1->f5C = pArg2->f18;
        pArg1->f60 = pArg2->f1C;
        pArg1->f64 = pArg2->f20;
        pArg1->f68 = pArg2->f24;
        pArg1->f74 = pArg2->f28;
        pArg1->f78 = pArg2->f2C;
    }
    pArg1->f6C = pArg2->f34;
    pArg1->f70 = pArg2->f30;
}
