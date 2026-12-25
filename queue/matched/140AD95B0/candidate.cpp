// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AD95B0;
struct Object_140AD95B0_1;
struct Object_140AD95B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AD95B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000140AD95B0
bool sub_0000000140AD95B0(Object_140AD95B0* pArg1, Object_140AD95B0_1* pArg2)
{
    return pArg1->f00 == pArg2->f00 && pArg1->f04 == pArg2->f04;
}
