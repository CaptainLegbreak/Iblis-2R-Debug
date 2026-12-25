// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D3A20;
struct Object_1404D3A20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0

// 0x00000001404D3A20
void* sub_00000001404D3A20(Object_1404D3A20* pArg1)
{
    return sub_00000001404D39D0(&pArg1->n01);
}
