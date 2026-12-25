// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B010;
struct Object_14073B010_1;
struct Object_14073B010_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14073B010
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x000000014073B010
bool sub_000000014073B010(Object_14073B010* pArg1, Object_14073B010_1* pArg2)
{
    return pArg1->f00 != pArg2->f00 || pArg1->f04 != pArg2->f04;
}
