// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A87180;
struct Object_144A87180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x77];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
};

void* InlineString16(void*);   // 0x0000000140339830
void* First_14107D940(void*);   // 0x0000000144A3F640
void* sub_0000000144A999C0(void*);   // 0x0000000144A999C0

// 0x0000000144A87180
void* sub_0000000144A87180(Object_144A87180* pArg1)
{
    First_14107D940(&pArg1->n00);
    sub_0000000144A999C0(&pArg1->n30);
    pArg1->nA8 = 0;
    InlineString16(&pArg1->nB0);
    pArg1->nD8 = 0;
    InlineString16(&pArg1->nE0);
    pArg1->n108 = 0;
    InlineString16(&pArg1->n110);
    return pArg1;
}
