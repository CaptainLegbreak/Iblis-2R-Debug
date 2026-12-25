// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DCEC0;
struct Object_1452DCEC0_1;
struct Object_1452DCEC0_2;
struct Object_1452DCEC0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1452DCEC0_1
{
    int* p00;                               // 0x00
    Object_1452DCEC0_2* p08;                // 0x08
};
struct Object_1452DCEC0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x44];
    int n78;                                // 0x78
};

// 0x00000001452DCEC0
bool sub_00000001452DCEC0(Object_1452DCEC0_1* pArg1, Object_1452DCEC0* pArg2)
{
    return pArg2->n2C + pArg2->n78 < pArg1->p08->n04 && pArg2->n30 == *pArg1->p00;
}
