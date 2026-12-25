// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024A20;
struct Object_141024A20_1;
struct Object_141024A20_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_141024A20
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000141024A20
void* sub_0000000141024A20(Object_141024A20_1* pArg1, Object_141024A20* pArg2)
{
    pArg2->f00 = pArg1->f00;
    pArg2->f04 = pArg1->f04;
    return pArg2;
}
