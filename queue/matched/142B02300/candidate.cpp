// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B02300;
struct Object_142B02300
{
    char _unk0x00[0x140840];
    unsigned char n140840;                  // 0x140840
};

void* sub_00000001419EEAC0(void*, void*);   // 0x00000001419EEAC0

// 0x0000000142B02300
void* sub_0000000142B02300(Object_142B02300* pArg1, void* pArg2)
{
    return sub_00000001419EEAC0(&pArg1->n140840, pArg2);
}
