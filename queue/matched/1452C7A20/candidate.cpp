// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C7A20;
struct Object_1452C7A20
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

int sub_00000001452C3330(void*, void*);   // 0x00000001452C3330

// 0x00000001452C7A20
int sub_00000001452C7A20(Object_1452C7A20* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n50;
    return sub_00000001452C3330(pLocal1, pArg2);
}
