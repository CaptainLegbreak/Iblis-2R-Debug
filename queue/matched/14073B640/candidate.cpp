// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B640;
struct Object_14073B640_1;
struct Object_14073B640_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14073B640
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x000000014073B640
void* sub_000000014073B640(Object_14073B640_1* pArg1, Object_14073B640* pArg2)
{
    pArg2->f00 = pArg1->f00 + pArg1->f08 / 2.0f;
    pArg2->f04 = pArg1->f04 + pArg1->f0C / 2.0f;
    return pArg2;
}
