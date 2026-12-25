// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FB7B0;
struct Object_1419FB7B0
{
    char _unk0x00[0x108];
    int n108;                               // 0x108
};

void sub_00000001419FB7F0(void*);   // 0x00000001419FB7F0
void sub_00000001419FBDB0(void*);   // 0x00000001419FBDB0

// 0x00000001419FB7B0
void sub_00000001419FB7B0(Object_1419FB7B0* pArg1)
{
    sub_00000001419FBDB0(pArg1);
    pArg1->n108 = 1;
    sub_00000001419FB7F0(pArg1);
}
