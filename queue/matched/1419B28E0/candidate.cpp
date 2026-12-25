// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B28E0;
struct Object_1419B28E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001408865B0(void*);   // 0x00000001408865B0
void sub_00000001419BACB0(void*);   // 0x00000001419BACB0

// 0x00000001419B28E0
void* sub_00000001419B28E0(Object_1419B28E0* pArg1)
{
    sub_00000001408865B0(&pArg1->n10);
    sub_00000001419BACB0(pArg1);
    return pArg1;
}
