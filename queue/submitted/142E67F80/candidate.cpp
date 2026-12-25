// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E67F80;
struct Object_142E67F80
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

float cosf(float);   // 0x00000001403961C0

// 0x0000000142E67F80
float sub_0000000142E67F80(Object_142E67F80* pArg1)
{
    return cosf(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04 + pArg1->f08 * pArg1->f08 + pArg1->f0C * pArg1->f0C);
}
