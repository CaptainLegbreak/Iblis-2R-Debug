// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D39F0;
struct Object_1412D39F0_1;
struct Object_1412D39F0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1412D39F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

// 0x00000001412D39F0
bool sub_00000001412D39F0(Object_1412D39F0* pArg1, Object_1412D39F0_1* pArg2)
{
    return pArg1->f00 == pArg2->f00 && pArg1->f04 == pArg2->f04 && pArg1->f08 == pArg2->f08;
}
