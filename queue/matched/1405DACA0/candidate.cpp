// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DACA0;
struct Object_1405DACA0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0xC];
};

// 0x00000001405DACA0
float sub_00000001405DACA0(void* pArg1, Object_1405DACA0* pArg2, int nArg3)
{
    return (float)pArg2[nArg3].n04;
}
