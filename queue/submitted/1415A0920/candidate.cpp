// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A0920;
struct Object_1415A0920
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x57];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                     // 0x2D0
};

float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
float sub_0000000140386350(void*);   // 0x0000000140386350
void sub_00000001404B6510(void*);   // 0x00000001404B6510

// 0x00000001415A0920
float sub_00000001415A0920(Object_1415A0920* pArg1)
{
    sub_00000001404B6510(&pArg1->n2D0);
    sub_00000001404B6510(&pArg1->n2C0);
    sub_00000001404B6510(&pArg1->n2B0);
    sub_00000001404B6510(&pArg1->n2A0);
    sub_0000000140356AD0(&pArg1->n248);
    sub_0000000140356AD0(&pArg1->n218);
    return sub_0000000140386350(&pArg1->n00);
}
