// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9B5A0;
struct Object_142C9B5E0;
struct Object_142CA0D30;
struct Object_142CA0D30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x4C7];
    unsigned char n4D8;                     // 0x4D8
    char _unk0x4D9[0x3F7];
    unsigned char n8D0;                     // 0x8D0
    char _unk0x8D1[0x3A7];
    unsigned char nC78;                     // 0xC78
    char _unk0xC79[0x1F];
    unsigned char nC98;                     // 0xC98
    char _unk0xC99[0x17];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0x1F];
    unsigned char nCD0;                     // 0xCD0
};

void sub_0000000142C9B5A0(Object_142C9B5A0*);   // 0x0000000142C9B5A0
void sub_0000000142C9B5E0(Object_142C9B5E0*);   // 0x0000000142C9B5E0
void sub_0000000142C9CAC0(void*);   // 0x0000000142C9CAC0
void sub_0000000142C9D640(void*);   // 0x0000000142C9D640
void sub_0000000142C9D900(void*);   // 0x0000000142C9D900
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142CA0D30
void sub_0000000142CA0D30(Object_142CA0D30* pArg1)
{
    sub_0000000142C9B5A0((Object_142C9B5A0*)(&pArg1->nCD0));
    sub_0000000142C9D640(&pArg1->nCB0);
    sub_0000000142C9CAC0(&pArg1->nC98);
    sub_0000000142C9D900(&pArg1->nC78);
    sub_0000000142CA0E20(&pArg1->n8D0);
    sub_0000000142CA0E20(&pArg1->n4D8);
    sub_0000000142C9B5E0((Object_142C9B5E0*)(&pArg1->n10));
}
