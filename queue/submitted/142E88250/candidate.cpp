// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E88250;
struct Object_142E88250_1;
struct Object_142E88250_1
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
};
struct Object_142E88250
{
    char _unk0x00[0x30];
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
};

// 0x0000000142E88250
void sub_0000000142E88250(Object_142E88250* pArg1, Object_142E88250_1* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        pArg1->f30 = pArg2->f00;
        pArg1->f34 = pArg2->f04;
        pArg1->f38 = pArg2->f08;
        pArg1->f3C = pArg2->f0C;
        pArg1->f44 = pArg2->f10;
        pArg1->f48 = pArg2->f14;
        pArg1->f4C = pArg2->f18;
        pArg1->f50 = pArg2->f1C;
        pArg1->f54 = pArg2->f20;
        break;
    case 1:
        pArg1->f30 = pArg2->f24;
        pArg1->f34 = pArg2->f28;
        pArg1->f38 = pArg2->f2C;
        pArg1->f3C = pArg2->f30;
        pArg1->f44 = pArg2->f34;
        pArg1->f48 = pArg2->f38;
        pArg1->f4C = pArg2->f3C;
        pArg1->f50 = pArg2->f40;
        pArg1->f54 = pArg2->f44;
    }
    pArg1->f40 = pArg2->f48;
}
