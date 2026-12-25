// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCDBA0;
struct Object_142FCDBA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x157];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x7];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x4F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x57];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x57];
    unsigned char n268;                     // 0x268
};

void sub_000000014033AB80(void*);   // 0x000000014033AB80
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_0000000142EB0F80(void*);   // 0x0000000142EB0F80
void sub_0000000142FCDA60(void*);   // 0x0000000142FCDA60

// 0x0000000142FCDBA0
void sub_0000000142FCDBA0(Object_142FCDBA0* pArg1)
{
    sub_0000000142EB0F80(&pArg1->n268);
    sub_0000000142EB0F80(&pArg1->n210);
    sub_0000000140572060(&pArg1->n1B8);
    sub_0000000140426DF0(&pArg1->n168);
    sub_000000014033AB80(&pArg1->n160);
    sub_0000000142FCDA60(&pArg1->n08);
}
