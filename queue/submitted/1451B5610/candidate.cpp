// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B5610;
struct Object_1451B5610
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x1F];
    unsigned char n110;                     // 0x110
};

void sub_0000000144A57280(void*);   // 0x0000000144A57280
void sub_0000000144FBAF80(void*);   // 0x0000000144FBAF80
void sub_00000001450CB060(void*);   // 0x00000001450CB060
void sub_00000001451B5EE0(void*);   // 0x00000001451B5EE0
void sub_00000001451B5F00(void*);   // 0x00000001451B5F00
void sub_00000001451B5F20(void*);   // 0x00000001451B5F20
void sub_00000001451B5F40(void*);   // 0x00000001451B5F40
void sub_00000001451B5F80(void*);   // 0x00000001451B5F80

// 0x00000001451B5610
void sub_00000001451B5610(Object_1451B5610* pArg1)
{
    sub_00000001451B5F00(&pArg1->n110);
    sub_00000001451B5EE0(&pArg1->nF0);
    sub_0000000144A57280(&pArg1->nD0);
    sub_00000001451B5F40(&pArg1->nB0);
    sub_00000001451B5F80(&pArg1->n90);
    sub_00000001451B5F20(&pArg1->n70);
    sub_00000001451B5F20(&pArg1->n50);
    sub_00000001450CB060(&pArg1->n38);
    sub_00000001450CB060(&pArg1->n28);
    sub_0000000144FBAF80(pArg1);
}
