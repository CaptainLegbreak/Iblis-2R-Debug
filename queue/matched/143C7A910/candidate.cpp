// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct Object_1404AAC00;
struct Object_143C7A910;
struct Object_143C7A910
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00

// 0x0000000143C7A910
void* sub_0000000143C7A910(Object_143C7A910* pArg1)
{
    sub_0000000140385960((Object_140385960*)(&pArg1->n00));
    InlineString16(&pArg1->n30);
    InlineString16(&pArg1->n58);
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n80));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n90));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nA0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->nB0));
    pArg1->nC0 = 0;
    return pArg1;
}
