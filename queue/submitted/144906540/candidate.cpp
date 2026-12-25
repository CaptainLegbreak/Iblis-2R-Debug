// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144906540;
struct Object_144906540
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
};

void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
void sub_0000000143D83660(void*);   // 0x0000000143D83660
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
void sub_0000000144B95D40(void*);   // 0x0000000144B95D40

// 0x0000000144906540
void sub_0000000144906540(Object_144906540* pArg1)
{
    sub_0000000143D6C4C0(&pArg1->n98);
    sub_0000000143D83660(&pArg1->n80);
    sub_0000000144B4C600(&pArg1->n58);
    sub_0000000144B95D40(&pArg1->n30);
    sub_0000000144B4C600(&pArg1->n08);
}
