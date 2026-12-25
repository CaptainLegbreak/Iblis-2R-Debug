// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E7690;
struct Object_1452E7690
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};

void sub_00000001451B5F20(void*);   // 0x00000001451B5F20
void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_00000001452E7610(void*);   // 0x00000001452E7610
void sub_00000001452E7650(void*);   // 0x00000001452E7650
void sub_00000001452E7670(void*);   // 0x00000001452E7670

// 0x00000001452E7690
void sub_00000001452E7690(Object_1452E7690* pArg1)
{
    sub_00000001451B5F20(&pArg1->n50);
    sub_000000014524F020(&pArg1->n40);
    sub_00000001452E7610(&pArg1->n30);
    sub_00000001452E7650(&pArg1->n10);
    sub_00000001452E7670(pArg1);
}
