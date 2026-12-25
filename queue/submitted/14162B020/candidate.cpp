// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162B020;
struct Object_14162B020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x5];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014162ACE0(void*);   // 0x000000014162ACE0

// 0x000000014162B020
void* sub_000000014162B020(Object_14162B020* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n29 = 0;
    pArg1->n2A = 0;
    InlineString16(&pArg1->n30);
    sub_000000014162ACE0(&pArg1->n58);
    return pArg1;
}
