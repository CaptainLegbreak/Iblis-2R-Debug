// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A40390;
struct Object_144A40390
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void sub_0000000144A431A0(void*);   // 0x0000000144A431A0
void sub_0000000144A432C0(void*);   // 0x0000000144A432C0

// 0x0000000144A40390
void sub_0000000144A40390(Object_144A40390* pArg1)
{
    sub_0000000144A432C0(&pArg1->n00);
    sub_0000000144A431A0(&pArg1->n20);
}
