// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DF890;
struct Object_1452DF890
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

void sub_00000001452DE7E0(void*);   // 0x00000001452DE7E0

// 0x00000001452DF890
void sub_00000001452DF890(Object_1452DF890* pArg1)
{
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    sub_00000001452DE7E0(&pArg1->n10);
}
