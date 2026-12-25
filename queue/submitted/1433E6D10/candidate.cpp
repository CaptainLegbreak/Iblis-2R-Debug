// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E6D10;
struct Object_1433E6D10
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433E6D10
void sub_00000001433E6D10(Object_1433E6D10* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_00000001433DF1F0(*pArg4))
        return;
    pArg1->p118 = pArg2;
    pArg1->p120 = pArg3;
}
