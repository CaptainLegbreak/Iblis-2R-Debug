// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140508E30;
struct Object_140508E30
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float cosf(float);   // 0x00000001403961C0

// 0x0000000140508E30
float sub_0000000140508E30(Object_140508E30* pArg1)
{
    return cosf(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04);
}
