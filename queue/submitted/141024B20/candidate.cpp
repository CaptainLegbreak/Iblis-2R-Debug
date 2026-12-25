// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024B20;
struct Object_141024B20_1;
struct Object_141024B20_1
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_141024B20
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000141024B20
void* sub_0000000141024B20(Object_141024B20_1* pArg1, Object_141024B20* pArg2)
{
    pArg2->f00 = pArg1->f08;
    pArg2->f04 = pArg1->f0C;
    return pArg2;
}
