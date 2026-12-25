// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E1DA0;
struct Object_1433E1DA0_1;
struct Object_1433E1DA0_1
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_1433E1DA0
{
    char _unk0x00[0x8];
    Object_1433E1DA0_1* p08;                // 0x08
};

int sub_00000001433FEE10(void*);   // 0x00000001433FEE10

// 0x00000001433E1DA0
int sub_00000001433E1DA0(Object_1433E1DA0* pArg1)
{
    return sub_00000001433FEE10(pArg1->p08->p88);
}
