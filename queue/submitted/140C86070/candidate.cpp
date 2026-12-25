// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C86070;
struct Object_140C86070
{
    char _unk0x00[0x6B8];
    int n6B8;                               // 0x6B8
    int n6BC;                               // 0x6BC
    int n6C0;                               // 0x6C0
    char _unk0x6C4[0x4];
    int n6C8;                               // 0x6C8
    int n6CC;                               // 0x6CC
    unsigned char n6D0;                     // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x17];
    unsigned char n700;                     // 0x700
    char _unk0x701[0x17];
    unsigned char n718;                     // 0x718
};

void sub_0000000140C8E930(void*);   // 0x0000000140C8E930
void sub_0000000140C8E990(void*);   // 0x0000000140C8E990
void sub_0000000140C8E9F0(void*);   // 0x0000000140C8E9F0

// 0x0000000140C86070
void sub_0000000140C86070(Object_140C86070* pArg1)
{
    pArg1->n6B8 = 0;
    pArg1->n6BC = 0;
    pArg1->n6C0 = -1;
    pArg1->n6C8 = 0;
    pArg1->n6CC = 0;
    sub_0000000140C8E9F0(&pArg1->n6D0);
    sub_0000000140C8E9F0(&pArg1->n6E8);
    sub_0000000140C8E930(&pArg1->n700);
    sub_0000000140C8E990(&pArg1->n718);
}
