// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C2950;
struct Object_1429C2950_1;
struct Object_1429C2950_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429C2950
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001429C2950
void sub_00000001429C2950(Object_1429C2950* pArg1, Object_1429C2950_1* pArg2)
{
    if (pArg1->f00 > pArg2->f00)
        pArg1->f00 = pArg2->f00;
    if (pArg1->f04 > pArg2->f04)
        pArg1->f04 = pArg2->f04;
    if (pArg2->f00 > pArg1->f08)
        pArg1->f08 = pArg2->f00;
    if (pArg2->f04 > pArg1->f0C)
        pArg1->f0C = pArg2->f04;
}
