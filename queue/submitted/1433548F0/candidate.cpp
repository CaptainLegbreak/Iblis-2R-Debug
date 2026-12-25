// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433548F0;
struct Object_1433548F0_1;
struct Object_1433548F0_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    int n48;                                // 0x48
};
struct Object_1433548F0
{
    char _unk0x00[0x10];
    Object_1433548F0_1* p10;                // 0x10
};

// 0x00000001433548F0
int sub_00000001433548F0(Object_1433548F0* pArg1)
{
    return pArg1->p10->n40 + pArg1->p10->n48;
}
