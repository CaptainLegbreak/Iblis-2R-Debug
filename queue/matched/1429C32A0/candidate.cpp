// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C32A0;
struct Object_1429C32A0_1;
struct Object_1429C32A0_2;
struct Object_1429C32A0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429C32A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429C32A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float sub_0000000140421070(float);   // 0x0000000140421070

// 0x00000001429C32A0
float sub_00000001429C32A0(Object_1429C32A0* pArg1, Object_1429C32A0_1* pArg2, Object_1429C32A0_2* pArg3)
{
    return sub_0000000140421070(pArg1->f00 * (pArg2->f04 - pArg3->f04) + pArg2->f00 * (pArg3->f04 - pArg1->f04) + pArg3->f00 * (pArg1->f04 - pArg2->f04)) * 0.5f;
}
