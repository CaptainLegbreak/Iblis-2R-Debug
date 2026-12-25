// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452AD9E0;
struct Object_1452AD9E0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xB0];
    unsigned char nE1;                      // 0xE1
};

void sub_0000000142F63850(void*);   // 0x0000000142F63850

// 0x00000001452AD9E0
void sub_00000001452AD9E0(Object_1452AD9E0* pArg1)
{
    sub_0000000142F63850(&pArg1->n30);
    pArg1->nE1 = 1;
}
