// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14578F910;
struct Object_14578F910
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                  // 0xA8
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_000000014578FC10(void*, void*, void*);   // 0x000000014578FC10
void* sub_0000000145790AA0(void*);   // 0x0000000145790AA0

// 0x000000014578F910
void* sub_000000014578F910(Object_14578F910* pArg1, void* pArg2, void* pArg3)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n30);
    sub_0000000145790AA0(&pArg1->n58);
    InlineString16(&pArg1->n78);
    InlineString16(&pArg1->nA8);
    sub_000000014578FC10(pArg1, pArg2, pArg3);
    return pArg1;
}
