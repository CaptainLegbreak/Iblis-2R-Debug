// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440320E0;
struct Object_1440320E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x37];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x37];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x37];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x37];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x37];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x37];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x37];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x37];
    unsigned char n2F8;                     // 0x2F8
};

void sub_0000000144031ED0(void*);   // 0x0000000144031ED0
void sub_0000000144031EF0(void*);   // 0x0000000144031EF0
void sub_0000000144031F20(void*);   // 0x0000000144031F20

// 0x00000001440320E0
void sub_00000001440320E0(Object_1440320E0* pArg1)
{
    sub_0000000144031F20(&pArg1->n2F8);
    sub_0000000144031F20(&pArg1->n2C0);
    sub_0000000144031F20(&pArg1->n288);
    sub_0000000144031F20(&pArg1->n250);
    sub_0000000144031F20(&pArg1->n218);
    sub_0000000144031EF0(&pArg1->n1E0);
    sub_0000000144031F20(&pArg1->n1A8);
    sub_0000000144031EF0(&pArg1->n170);
    sub_0000000144031F20(&pArg1->n138);
    sub_0000000144031F20(&pArg1->n100);
    sub_0000000144031EF0(&pArg1->nC8);
    sub_0000000144031EF0(&pArg1->n90);
    sub_0000000144031EF0(&pArg1->n58);
    sub_0000000144031EF0(&pArg1->n20);
    sub_0000000144031ED0(pArg1);
}
