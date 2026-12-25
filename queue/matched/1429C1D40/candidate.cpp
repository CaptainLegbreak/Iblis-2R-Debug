// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C1D40;
struct Object_1429C1D40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x47];
    unsigned char nC8;                      // 0xC8
};

void sub_000000014298B380(void*);   // 0x000000014298B380
void sub_000000014298B440(void*);   // 0x000000014298B440
void sub_00000001429C18E0(void*);   // 0x00000001429C18E0
void sub_00000001429C1920(void*);   // 0x00000001429C1920
void sub_00000001429C1960(void*);   // 0x00000001429C1960
void sub_00000001429C1C60(void*);   // 0x00000001429C1C60
void sub_00000001429C1CA0(void*);   // 0x00000001429C1CA0
void sub_00000001429D1560(void*);   // 0x00000001429D1560
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429C1D40
void sub_00000001429C1D40(Object_1429C1D40* pArg1)
{
    sub_00000001429D1560(pArg1);
    sub_000000014298B440(&pArg1->nC8);
    sub_00000001429C1C60(&pArg1->n80);
    sub_00000001429C18E0(&pArg1->n70);
    sub_00000001429C1CA0(&pArg1->n60);
    sub_00000001429C1960(&pArg1->n20);
    sub_000000014298B380(&pArg1->n10);
    sub_00000001429C1920(&pArg1->n00);
}
