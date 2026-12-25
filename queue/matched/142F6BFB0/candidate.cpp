// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F6BFB0;
struct Object_142F6BFB0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x25F];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x37];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x37];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x37];
    unsigned char n348;                     // 0x348
    char _unk0x349[0x37];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x217];
    unsigned char n598;                     // 0x598
    char _unk0x599[0x37];
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x37];
    unsigned char n608;                     // 0x608
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void sub_0000000142F6BE40(void*);   // 0x0000000142F6BE40
void sub_0000000142F6BE80(void*);   // 0x0000000142F6BE80
void sub_0000000142F6BEA0(void*);   // 0x0000000142F6BEA0
void sub_0000000142F6BEC0(void*);   // 0x0000000142F6BEC0

// 0x0000000142F6BFB0
void sub_0000000142F6BFB0(Object_142F6BFB0* pArg1)
{
    sub_0000000142F6BEC0(&pArg1->n608);
    sub_0000000142F6BE80(&pArg1->n5D0);
    sub_0000000142F6BEC0(&pArg1->n598);
    sub_0000000142F6BEA0(&pArg1->n380);
    sub_0000000142F6BEC0(&pArg1->n348);
    sub_0000000142F6BE80(&pArg1->n310);
    sub_0000000142F6BE40(&pArg1->n2D8);
    sub_0000000142F6BEC0(&pArg1->n2A0);
    sub_0000000142F6BEA0(&pArg1->n40);
    sub_0000000141066BE0(&pArg1->n28);
    sub_0000000141066900(&pArg1->n20);
}
