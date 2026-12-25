// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB56D0;
struct Object_140FB56D0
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

void* sub_0000000140FB58C0(void*);   // 0x0000000140FB58C0

// 0x0000000140FB56D0
void* sub_0000000140FB56D0(Object_140FB56D0* pArg1)
{
    sub_0000000140FB58C0(&pArg1->n00);
    sub_0000000140FB58C0(&pArg1->n38);
    sub_0000000140FB58C0(&pArg1->n70);
    sub_0000000140FB58C0(&pArg1->nA8);
    sub_0000000140FB58C0(&pArg1->nE0);
    sub_0000000140FB58C0(&pArg1->n118);
    return pArg1;
}
