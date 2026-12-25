// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9E830;
struct Object_142A9E830
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x1F];
    unsigned char n158;                     // 0x158
};

float sub_000000014110BC90(void*);   // 0x000000014110BC90
void sub_0000000142A9E110(void*);   // 0x0000000142A9E110
void sub_0000000142A9E650(void*);   // 0x0000000142A9E650
void sub_0000000142A9E670(void*);   // 0x0000000142A9E670
void sub_0000000142A9E690(void*);   // 0x0000000142A9E690
void sub_0000000142A9E6B0(void*);   // 0x0000000142A9E6B0

// 0x0000000142A9E830
float sub_0000000142A9E830(Object_142A9E830* pArg1)
{
    sub_0000000142A9E110(&pArg1->n158);
    sub_0000000142A9E670(&pArg1->n138);
    sub_0000000142A9E6B0(&pArg1->n118);
    sub_0000000142A9E690(&pArg1->nF8);
    sub_0000000142A9E650(&pArg1->nD8);
    return sub_000000014110BC90(pArg1);
}
