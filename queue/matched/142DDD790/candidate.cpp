// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDD790;
struct Object_142DDD790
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

void* sub_0000000142DD56D0(void*);   // 0x0000000142DD56D0
void* sub_0000000142DD5730(void*);   // 0x0000000142DD5730
void* sub_0000000142DD8560(void*);   // 0x0000000142DD8560
void* sub_0000000142DD85C0(void*);   // 0x0000000142DD85C0
void* sub_0000000142DD8620(void*);   // 0x0000000142DD8620
void* sub_0000000142DD8680(void*);   // 0x0000000142DD8680
void* sub_0000000142DD86E0(void*);   // 0x0000000142DD86E0
void* sub_0000000142DD8740(void*);   // 0x0000000142DD8740
void* sub_0000000142DD87A0(void*);   // 0x0000000142DD87A0
void Clear(void*);   // 0x0000000142DF55D0

// 0x0000000142DDD790
void* sub_0000000142DDD790(Object_142DDD790* pArg1)
{
    sub_0000000142DD8560(&pArg1->n00);
    sub_0000000142DD5730(&pArg1->nA8);
    sub_0000000142DD86E0(&pArg1->nB8);
    sub_0000000142DD5730(&pArg1->n160);
    sub_0000000142DD8680(&pArg1->n170);
    sub_0000000142DD5730(&pArg1->n218);
    sub_0000000142DD87A0(&pArg1->n228);
    sub_0000000142DD5730(&pArg1->n2D0);
    sub_0000000142DD85C0(&pArg1->n2E0);
    sub_0000000142DD5730(&pArg1->n388);
    sub_0000000142DD8620(&pArg1->n398);
    sub_0000000142DD5730(&pArg1->n440);
    sub_0000000142DD8740(&pArg1->n450);
    sub_0000000142DD5730(&pArg1->n4F8);
    sub_0000000142DD56D0(&pArg1->n508);
    Clear(pArg1);
    return pArg1;
}
