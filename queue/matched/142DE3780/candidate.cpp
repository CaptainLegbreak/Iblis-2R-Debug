// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE3780;
struct Object_142DE3780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x13];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x1B];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
};

void sub_0000000140385F40(void*);   // 0x0000000140385F40
float sub_0000000141AAEF40(void*);   // 0x0000000141AAEF40
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE38F0(void*);   // 0x0000000142DE38F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DE3780
void sub_0000000142DE3780(Object_142DE3780* pArg1)
{
    sub_0000000142DE17F0(&pArg1->n78);
    sub_0000000142DE1820(&pArg1->n68);
    sub_0000000140385F40(&pArg1->n4C);
    sub_0000000141AAEF40(&pArg1->n38);
    sub_0000000142DE38F0(&pArg1->n00);
}
