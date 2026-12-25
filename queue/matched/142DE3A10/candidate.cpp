// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE3A10;
struct Object_142DE3A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xA7];
    unsigned char n160;                     // 0x160
    char _unk0x161[0xF];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xA7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xA7];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                     // 0x2E0
    char _unk0x2E1[0xA7];
    unsigned char n388;                     // 0x388
    char _unk0x389[0xF];
    unsigned char n398;                     // 0x398
    char _unk0x399[0xA7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0xF];
    unsigned char n450;                     // 0x450
    char _unk0x451[0xA7];
    unsigned char n4F8;                     // 0x4F8
    char _unk0x4F9[0xF];
    unsigned char n508;                     // 0x508
};

void sub_0000000142DDE400(void*);   // 0x0000000142DDE400
void sub_0000000142DDE440(void*);   // 0x0000000142DDE440
void sub_0000000142DE1490(void*);   // 0x0000000142DE1490
void sub_0000000142DE14E0(void*);   // 0x0000000142DE14E0
void sub_0000000142DE1530(void*);   // 0x0000000142DE1530
void sub_0000000142DE1580(void*);   // 0x0000000142DE1580
void sub_0000000142DE15D0(void*);   // 0x0000000142DE15D0
void sub_0000000142DE1620(void*);   // 0x0000000142DE1620
void sub_0000000142DE1670(void*);   // 0x0000000142DE1670
void Clear(void*);   // 0x0000000142DF55D0

// 0x0000000142DE3A10
void sub_0000000142DE3A10(Object_142DE3A10* pArg1)
{
    Clear(pArg1);
    sub_0000000142DDE400(&pArg1->n508);
    sub_0000000142DDE440(&pArg1->n4F8);
    sub_0000000142DE1620(&pArg1->n450);
    sub_0000000142DDE440(&pArg1->n440);
    sub_0000000142DE1530(&pArg1->n398);
    sub_0000000142DDE440(&pArg1->n388);
    sub_0000000142DE14E0(&pArg1->n2E0);
    sub_0000000142DDE440(&pArg1->n2D0);
    sub_0000000142DE1670(&pArg1->n228);
    sub_0000000142DDE440(&pArg1->n218);
    sub_0000000142DE1580(&pArg1->n170);
    sub_0000000142DDE440(&pArg1->n160);
    sub_0000000142DE15D0(&pArg1->nB8);
    sub_0000000142DDE440(&pArg1->nA8);
    sub_0000000142DE1490(&pArg1->n00);
}
