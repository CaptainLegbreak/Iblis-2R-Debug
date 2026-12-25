// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143686650;
struct Object_143686650_1;
struct Object_143686650_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143686650
{
    char _unk0x00[0xE8];
    Object_143686650_1* pE8;                // 0xE8
};

int sub_00000001436A2110(void*, int);   // 0x00000001436A2110

// 0x0000000143686650
int sub_0000000143686650(Object_143686650* pArg1)
{
    if (pArg1->pE8 && pArg1->pE8->n04 & 0x10)
        return sub_00000001436A2110(pArg1, 4);
}
