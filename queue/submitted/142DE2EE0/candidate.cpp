// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE2EE0;
struct Object_142DE2EE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};

void sub_0000000141AF5BA0(void*);   // 0x0000000141AF5BA0
void sub_0000000141ECB270(void*);   // 0x0000000141ECB270
void sub_0000000141F10400(void*);   // 0x0000000141F10400
void sub_0000000142DE18C0(void*);   // 0x0000000142DE18C0

// 0x0000000142DE2EE0
void sub_0000000142DE2EE0(Object_142DE2EE0* pArg1)
{
    sub_0000000141ECB270(&pArg1->n60);
    sub_0000000141ECB270(&pArg1->n50);
    sub_0000000141AF5BA0(&pArg1->n40);
    sub_0000000141F10400(&pArg1->n30);
    sub_0000000141AF5BA0(&pArg1->n20);
    sub_0000000142DE18C0(&pArg1->n10);
    sub_0000000141ECB270(&pArg1->n00);
}
