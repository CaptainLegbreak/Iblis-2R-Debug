// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D3EF0;
struct Object_1433D3EF0_1;
struct Object_1433D3EF0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                      // 0x1B0
};
struct Object_1433D3EF0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x00000001433D3EF0
bool sub_00000001433D3EF0(Object_1433D3EF0_1* pArg1, Object_1433D3EF0* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n04 != 1 && !(pArg1->n1B0 >> 22 & 1) ? 0 : 1;
    nLocal1 &= pArg2->n0C != 0 && !(pArg1->n1B0 >> 23 & 1) ? 0 : 1;
    nLocal1 &= pArg2->n10 != 0 && !(pArg1->n1B0 >> 24 & 1) ? 0 : 1;
    return *(bool*)&nLocal1;
}
