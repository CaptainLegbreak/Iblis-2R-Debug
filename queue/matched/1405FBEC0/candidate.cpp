// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405FBEC0;
struct Object_1405FBEC0_1;
struct Object_1405FBEC0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405FBEC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x00000001405FBEC0
void sub_00000001405FBEC0(Object_1405FBEC0_1* pArg1, Object_1405FBEC0* pArg2)
{
    pArg2->n04 -= 50;
    pArg2->n04 = pArg2->n04 - pArg1->n08 * 15 - 3;
}
