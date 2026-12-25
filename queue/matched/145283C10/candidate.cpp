// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145283C10;
struct Object_145283C10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_00000001452873A0(void*);   // 0x00000001452873A0
void sub_0000000145287700(void*);   // 0x0000000145287700

// 0x0000000145283C10
void sub_0000000145283C10(Object_145283C10* pArg1)
{
    sub_0000000145287700(&pArg1->n00);
    sub_00000001452873A0(&pArg1->n18);
}
