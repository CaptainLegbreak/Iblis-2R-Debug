// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB5B10;
struct Object_140FB5B10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x37];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x37];
    unsigned char n118;                     // 0x118
};

float sub_0000000140FB5C70(void*);   // 0x0000000140FB5C70

// 0x0000000140FB5B10
float sub_0000000140FB5B10(Object_140FB5B10* pArg1)
{
    sub_0000000140FB5C70(&pArg1->n118);
    sub_0000000140FB5C70(&pArg1->nE0);
    sub_0000000140FB5C70(&pArg1->nA8);
    sub_0000000140FB5C70(&pArg1->n70);
    sub_0000000140FB5C70(&pArg1->n38);
    return sub_0000000140FB5C70(&pArg1->n00);
}
