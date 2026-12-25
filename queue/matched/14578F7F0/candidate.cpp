// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578F7F0;
struct Object_14578F7F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    unsigned char nA4;                      // 0xA4
    unsigned char nA5;                      // 0xA5
    char _unk0xA6[0x2];
    unsigned char nA8;                      // 0xA8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000145790AA0(void*);   // 0x0000000145790AA0

// 0x000000014578F7F0
void* sub_000000014578F7F0(Object_14578F7F0* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->n28 = 0;
    InlineString16(&pArg1->n30);
    sub_0000000145790AA0(&pArg1->n58);
    InlineString16(&pArg1->n78);
    pArg1->nA0 = 0;
    pArg1->nA4 = 0;
    pArg1->nA5 = 0;
    InlineString16(&pArg1->nA8);
    return pArg1;
}
