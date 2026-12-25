// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EA920;
struct Object_1406EA920
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float cosf(float);   // 0x00000001403961C0

// 0x00000001406EA920
float sub_00000001406EA920(Object_1406EA920* pArg1)
{
    return cosf(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04 + pArg1->f08 * pArg1->f08);
}
