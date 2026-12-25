// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535B270;
struct Object_14535B270
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000145359500(void*);   // 0x0000000145359500

// 0x000000014535B270
void* sub_000000014535B270(Object_14535B270* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    sub_0000000140385710(&pArg1->n78);
    sub_0000000140385710(&pArg1->n90);
    sub_0000000140385710(&pArg1->nA8);
    sub_0000000145359500(&pArg1->nC0);
    return pArg1;
}
