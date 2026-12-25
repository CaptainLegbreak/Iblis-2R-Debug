// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355D60;
struct Object_140355D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0

// 0x0000000140355D60
void sub_0000000140355D60(Object_140355D60* pArg1)
{
    sub_0000000140355DA0(&pArg1->n10);
    sub_0000000140355DA0(&pArg1->n00);
}
