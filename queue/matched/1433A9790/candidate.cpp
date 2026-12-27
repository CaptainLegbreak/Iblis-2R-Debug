// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A9790;
struct Object_1433A9790_1;
struct Object_1433A9790_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1433A9790
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x00000001433A9790
void sub_00000001433A9790(void* pArg1, Object_1433A9790* d3dDesc, Object_1433A9790_1* desc)
{
    d3dDesc->n04 = desc->n04 == 1 ? 100 : 0;
}
