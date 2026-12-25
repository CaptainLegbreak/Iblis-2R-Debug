// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D3940;
struct Object_1412D3940_1;
struct Object_1412D3940_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1412D3940
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001412D3940
bool sub_00000001412D3940(Object_1412D3940* pArg1, Object_1412D3940_1* pArg2)
{
    return pArg1->f00 == pArg2->f00 && pArg1->f04 == pArg2->f04 && pArg1->f08 == pArg2->f08 && pArg1->f0C == pArg2->f0C;
}
