// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140396180;
struct Object_140396180
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000140396180
float sub_0000000140396180(Object_140396180* pArg1)
{
    return pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04;
}
