// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141575120;
struct Object_141575120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    unsigned char n70;                      // 0x70
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000141574B60(void*);   // 0x0000000141574B60
void* sub_0000000141574FE0(void*);   // 0x0000000141574FE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141575120
void* sub_0000000141575120(Object_141575120* pArg1)
{
    sub_000000014033A4F0(&pArg1->n00);
    sub_000000014033A4F0(&pArg1->n08);
    sub_0000000141574B60(&pArg1->n10);
    sub_0000000141574FE0(&pArg1->n20);
    InlineString16(&pArg1->n70);
    return pArg1;
}
