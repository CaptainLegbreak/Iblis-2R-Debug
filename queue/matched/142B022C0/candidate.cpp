// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B022C0;
struct Object_142B022C0
{
    char _unk0x00[0x140868];
    unsigned char n140868;                  // 0x140868
};

void* sub_00000001419EEAC0(void*, void*);   // 0x00000001419EEAC0

// 0x0000000142B022C0
void* sub_0000000142B022C0(Object_142B022C0* pArg1, void* pArg2)
{
    return sub_00000001419EEAC0(&pArg1->n140868, pArg2);
}
