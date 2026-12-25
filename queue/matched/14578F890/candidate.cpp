// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14578F890;
struct Object_14578F890
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014578F9A0(void*, void*);   // 0x000000014578F9A0
void* sub_0000000145790AA0(void*);   // 0x0000000145790AA0

// 0x000000014578F890
void* sub_000000014578F890(Object_14578F890* pArg1, void* pArg2)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n30);
    sub_0000000145790AA0(&pArg1->n58);
    InlineString16(&pArg1->n78);
    InlineString16(&pArg1->nA8);
    sub_000000014578F9A0(pArg1, pArg2);
    return pArg1;
}
