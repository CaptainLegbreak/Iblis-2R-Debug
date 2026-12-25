// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B3B0;
struct Object_14073B3B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x000000014073B3B0
bool sub_000000014073B3B0(Object_14073B3B0* pArg1, void* pArg2)
{
    return *(float*)&pArg2 >= pArg1->f00 && *(float*)((char*)&pArg2 + 4) >= pArg1->f04 && pArg1->f00 + pArg1->f08 > *(float*)&pArg2 && pArg1->f04 + pArg1->f0C > *(float*)((char*)&pArg2 + 4);
}
