// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A46750;
struct Object_144A46750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void sub_0000000144A46FB0(void*);   // 0x0000000144A46FB0
void sub_0000000144A4BEF0(void*);   // 0x0000000144A4BEF0
void sub_0000000144A4BFC0(void*);   // 0x0000000144A4BFC0

// 0x0000000144A46750
void sub_0000000144A46750(Object_144A46750* pArg1)
{
    sub_0000000144A46FB0(pArg1);
    sub_0000000144A4BFC0(&pArg1->n20);
    sub_0000000144A4BEF0(&pArg1->n00);
}
