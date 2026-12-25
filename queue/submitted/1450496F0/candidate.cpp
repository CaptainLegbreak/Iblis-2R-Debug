// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450496F0;
struct Object_1450496F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x17];
    unsigned char n158;                     // 0x158
};

void sub_0000000140886B70(void*);   // 0x0000000140886B70
void sub_0000000145049390(void*);   // 0x0000000145049390
void sub_00000001450493B0(void*);   // 0x00000001450493B0
void sub_00000001450493D0(void*);   // 0x00000001450493D0
void sub_0000000145049420(void*);   // 0x0000000145049420
void sub_0000000145049520(void*);   // 0x0000000145049520
void sub_000000014504DC10(void*);   // 0x000000014504DC10

// 0x00000001450496F0
void sub_00000001450496F0(Object_1450496F0* pArg1)
{
    sub_000000014504DC10(pArg1);
    sub_0000000145049390(&pArg1->n158);
    sub_00000001450493B0(&pArg1->n140);
    sub_0000000145049420(&pArg1->n120);
    sub_0000000145049420(&pArg1->n100);
    sub_0000000145049420(&pArg1->nE0);
    sub_0000000145049520(&pArg1->nC0);
    sub_00000001450493D0(&pArg1->nA8);
    sub_0000000140886B70(&pArg1->n80);
    sub_0000000140886B70(&pArg1->n58);
    sub_0000000140886B70(&pArg1->n30);
    sub_0000000140886B70(&pArg1->n08);
}
