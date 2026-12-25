// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14402FC70;
struct Object_14402FC70_1;
struct Object_14402FC70_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14402FC70
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x000000014402FC70
float sub_000000014402FC70(Object_14402FC70* pArg1, Object_14402FC70_1* pArg2)
{
    return pArg1->f00 * pArg2->f04 - pArg1->f04 * pArg2->f00;
}
