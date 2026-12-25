// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B9A0;
struct Object_14073B9A0
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};

// 0x000000014073B9A0
float sub_000000014073B9A0(Object_14073B9A0* pArg1)
{
    return pArg1->f00 + pArg1->f08;
}
