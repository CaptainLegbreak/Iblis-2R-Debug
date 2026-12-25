// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449064C0;
struct Object_1449064C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
};

void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
void sub_0000000144B95D40(void*);   // 0x0000000144B95D40

// 0x00000001449064C0
void sub_00000001449064C0(Object_1449064C0* pArg1)
{
    sub_0000000143D6C4C0(&pArg1->nA8);
    sub_0000000144B4C600(&pArg1->n80);
    sub_0000000144B4C600(&pArg1->n58);
    sub_0000000144B95D40(&pArg1->n30);
    sub_0000000144B4C600(&pArg1->n08);
}
