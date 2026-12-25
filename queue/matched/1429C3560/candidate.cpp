// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C3560;
struct Object_1429C3560
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001429C3560
bool sub_00000001429C3560(Object_1429C3560* pArg1)
{
    return pArg1->f00 > pArg1->f08 || pArg1->f04 > pArg1->f0C;
}
