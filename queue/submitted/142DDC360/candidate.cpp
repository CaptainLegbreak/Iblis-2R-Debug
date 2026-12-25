// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDC360;
struct Object_142DDC360
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0xB];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x13];
    int n84;                                // 0x84
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001403839B0(void*);   // 0x00000001403839B0
void* sub_0000000141BCCFF0(void*);   // 0x0000000141BCCFF0
void* sub_0000000141C5F890(void*);   // 0x0000000141C5F890
void* sub_0000000141D734E0(void*);   // 0x0000000141D734E0
void* sub_000000014216CCB0(void*);   // 0x000000014216CCB0
void* sub_0000000142DD8A40(void*);   // 0x0000000142DD8A40
void* sub_0000000142DD8BB0(void*);   // 0x0000000142DD8BB0
void* sub_0000000142DD9FA0(void*);   // 0x0000000142DD9FA0
void* sub_0000000142DD9FD0(void*);   // 0x0000000142DD9FD0
void* sub_0000000142DDA000(void*);   // 0x0000000142DDA000

// 0x0000000142DDC360
void* sub_0000000142DDC360(Object_142DDC360* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014216CCB0(&pArg1->n08);
    sub_0000000142DD8BB0(&pArg1->n18);
    pArg1->n30 = 0;
    sub_00000001403839B0(&pArg1->n34);
    sub_0000000142DDA000(&pArg1->n40);
    sub_0000000142DD9FD0(&pArg1->n50);
    sub_0000000142DD9FA0(&pArg1->n60);
    sub_0000000141D734E0(&pArg1->n70);
    pArg1->n84 = 0;
    sub_0000000141BCCFF0(&pArg1->n88);
    sub_0000000142DD8A40(&pArg1->nA0);
    sub_0000000141C5F890(&pArg1->nB0);
    sub_0000000141C5F890(&pArg1->nC0);
    return pArg1;
}
